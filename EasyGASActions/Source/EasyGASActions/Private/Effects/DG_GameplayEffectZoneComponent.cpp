#include "DG_GameplayEffectZoneComponent.h"
#include "AbilitySystemBlueprintLibrary.h"
#include "AbilitySystemComponent.h"
#include "Components/PrimitiveComponent.h"
#include "GameplayEffect.h"

UDG_GameplayEffectZoneComponent::UDG_GameplayEffectZoneComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UDG_GameplayEffectZoneComponent::BeginPlay()
{
	Super::BeginPlay();

	if (!bApplyOnOverlap || !GetOwner())
	{
		return;
	}

	// 1. Check if the designer picked a specific collider via TargetCollider
	if (UPrimitiveComponent* SpecifiedCollider = Cast<UPrimitiveComponent>(TargetCollider.GetComponent(GetOwner())))
	{
		SpecifiedCollider->OnComponentBeginOverlap.AddDynamic(this, &UDG_GameplayEffectZoneComponent::HandleBeginOverlap);
		SpecifiedCollider->OnComponentEndOverlap.AddDynamic(this, &UDG_GameplayEffectZoneComponent::HandleEndOverlap);
		return;
	}

	// 2. Otherwise, bind to all PrimitiveComponents on the Owner that generate overlap events
	TArray<UPrimitiveComponent*> PrimitiveComponents;
	GetOwner()->GetComponents<UPrimitiveComponent>(PrimitiveComponents);

	for (UPrimitiveComponent* PrimComp : PrimitiveComponents)
	{
		if (PrimComp && PrimComp->GetGenerateOverlapEvents())
		{
			PrimComp->OnComponentBeginOverlap.AddDynamic(this, &UDG_GameplayEffectZoneComponent::HandleBeginOverlap);
			PrimComp->OnComponentEndOverlap.AddDynamic(this, &UDG_GameplayEffectZoneComponent::HandleEndOverlap);
		}
	}
}

void UDG_GameplayEffectZoneComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	// Clean up any lingering effects if this zone/actor is destroyed while actors are still inside
	if (bRemoveInfiniteEffectsOnEndOverlap)
	{
		for (auto& Pair : ActiveAppliedEffects)
		{
			if (AActor* TargetActor = Pair.Key.Get())
			{
				if (UAbilitySystemComponent* TargetASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(TargetActor))
				{
					for (const FActiveGameplayEffectHandle& Handle : Pair.Value)
					{
						if (Handle.IsValid())
						{
							TargetASC->RemoveActiveGameplayEffect(Handle);
						}
					}
				}
			}
		}
	}

	ActiveAppliedEffects.Empty();
	Super::EndPlay(EndPlayReason);
}

void UDG_GameplayEffectZoneComponent::HandleBeginOverlap(
	UPrimitiveComponent* OverlappedComponent,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex,
	bool bFromSweep,
	const FHitResult& SweepResult)
{
	if (!OtherActor || (bIgnoreOwner && OtherActor == GetOwner()))
	{
		return;
	}

	ApplyEffectsToActor(OtherActor);
}

void UDG_GameplayEffectZoneComponent::HandleEndOverlap(
	UPrimitiveComponent* OverlappedComponent,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex)
{
	if (!OtherActor || !bRemoveInfiniteEffectsOnEndOverlap)
	{
		return;
	}

	RemoveEffectsFromActor(OtherActor);
}

bool UDG_GameplayEffectZoneComponent::ApplyEffectsToActor(AActor* TargetActor)
{
	if (!TargetActor || !GetOwner())
	{
		return false;
	}

	if (bServerOnly && !GetOwner()->HasAuthority())//Has Authority
	{
		return false;
	}
	
	UAbilitySystemComponent* TargetASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(TargetActor);
	if (!TargetASC || !CanApplyToASC(TargetASC))
	{
		return false;
	}

	// Prefer the Owner's ASC as the source if it has one; otherwise use TargetASC
	UAbilitySystemComponent* SourceASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(GetOwner());
	if (!SourceASC)
	{
		SourceASC = TargetASC;
	}

	FGameplayEffectContextHandle ContextHandle = SourceASC->MakeEffectContext();
	ContextHandle.AddSourceObject(GetOwner());

	bool bAppliedAny = false;
	TArray<FActiveGameplayEffectHandle>& StoredHandles = ActiveAppliedEffects.FindOrAdd(TargetActor);

	for (TSubclassOf<UGameplayEffect> EffectClass : EffectsToApply)
	{
		if (!EffectClass)
		{
			continue;
		}

		FGameplayEffectSpecHandle SpecHandle = SourceASC->MakeOutgoingSpec(EffectClass, EffectLevel, ContextHandle);
		if (SpecHandle.IsValid())
		{
			FActiveGameplayEffectHandle ActiveHandle = SourceASC->ApplyGameplayEffectSpecToTarget(*SpecHandle.Data.Get(), TargetASC);
			if (ActiveHandle.IsValid())
			{
				bAppliedAny = true;

				// Only store handles for non-instant effects so they can be removed on EndOverlap
				if (EffectClass->GetDefaultObject<UGameplayEffect>()->DurationPolicy != EGameplayEffectDurationType::Instant)
				{
					StoredHandles.Add(ActiveHandle);
				}
			}
		}
	}

	if (StoredHandles.IsEmpty())
	{
		ActiveAppliedEffects.Remove(TargetActor);
	}

	return bAppliedAny;
}

void UDG_GameplayEffectZoneComponent::RemoveEffectsFromActor(AActor* TargetActor)
{
	if (!TargetActor || !GetOwner())
	{
		return;
	}

	if (bServerOnly && !GetOwner()->HasAuthority())//Has Authority
	{
		return;
	}

	TArray<FActiveGameplayEffectHandle>* FoundHandles = ActiveAppliedEffects.Find(TargetActor);
	if (!FoundHandles)
	{
		return;
	}

	if (UAbilitySystemComponent* TargetASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(TargetActor))
	{
		for (const FActiveGameplayEffectHandle& Handle : *FoundHandles)
		{
			if (Handle.IsValid())
			{
				TargetASC->RemoveActiveGameplayEffect(Handle);
			}
		}
	}

	ActiveAppliedEffects.Remove(TargetActor);
}

bool UDG_GameplayEffectZoneComponent::CanApplyToASC(const UAbilitySystemComponent* TargetASC) const
{
	if (!TargetASC)
	{
		return false;
	}

	if (!RequiredTargetTags.IsEmpty() && !TargetASC->HasAllMatchingGameplayTags(RequiredTargetTags))
	{
		return false;
	}

	if (!BlockedTargetTags.IsEmpty() && TargetASC->HasAnyMatchingGameplayTags(BlockedTargetTags))
	{
		return false;
	}

	return true;
}