#include "DG_InteractableComponent.h"
#include "AbilitySystemBlueprintLibrary.h"
#include "AbilitySystemComponent.h"
#include "Components/PrimitiveComponent.h"
#include "GameplayEffect.h"
#include "Abilities/GameplayAbility.h"
#include "DG_InteractableTargetInterface.h"
#include "Engine/NetDriver.h"
#include "Engine/World.h"

UDG_InteractableComponent::UDG_InteractableComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
	SetIsReplicatedByDefault(true); // <-- Required for RPC pointer replication
}

void UDG_InteractableComponent::OnRegister()
{
	Super::OnRegister();

	if (AActor* Owner = GetOwner())
	{
		Owner->bNetLoadOnClient = true;

		if (!Owner->GetIsReplicated())
		{
			Owner->SetReplicates(true);

			// If the level already finished InitializeNetworkActors() before OnRegister() ran,
			// register the Actor with the NetDriver manually so NetMulticast RPCs replicate!
			if (UWorld* World = GetWorld())
			{
				if (UNetDriver* NetDriver = World->GetNetDriver())
				{
					NetDriver->AddNetworkActor(Owner);
				}
			}
		}
	}
}

void UDG_InteractableComponent::PostInitProperties()
{
	Super::PostInitProperties();

	if (!HasAnyFlags(RF_ClassDefaultObject))
	{
		if (AActor* Owner = GetOwner())
		{
			Owner->bNetLoadOnClient = true;
			Owner->SetReplicates(true);
		}
	}
}

void UDG_InteractableComponent::BeginPlay()
{
	Super::BeginPlay();

	if (AActor* Owner = GetOwner())
	{
		if (Owner->HasAuthority() && Owner->IsUsingRegisteredSubObjectList())
		{
			Owner->AddReplicatedSubObject(this);
		}
	}
}

TArray<FName> UDG_InteractableComponent::GetOwnerColliderNames() const
{
	TArray<FName> Names;
	Names.Add(NAME_None);

	const AActor* OwnerActor = GetOwner() ? GetOwner() : GetTypedOuter<AActor>();
	if (OwnerActor)
	{
		TArray<UPrimitiveComponent*> PrimComps;
		OwnerActor->GetComponents<UPrimitiveComponent>(PrimComps);

		for (const UPrimitiveComponent* Comp : PrimComps)
		{
			if (Comp)
			{
				Names.Add(Comp->GetFName());
			}
		}
	}

	return Names;
}

bool UDG_InteractableComponent::MatchesHitComponent(const UPrimitiveComponent* HitComponent) const
{
	if (TargetColliderName.IsNone())
	{
		return true;
	}

	return HitComponent && (HitComponent->GetFName() == TargetColliderName);
}

const FDG_InteractionOption* UDG_InteractableComponent::FindValidOption(const AActor* Interactor, FGameplayTag InteractionTag) const
{
	if (!bIsInteractable || !Interactor || !InteractionTag.IsValid())
	{
		return nullptr;
	}

	const UAbilitySystemComponent* ASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(const_cast<AActor*>(Interactor));

	for (const FDG_InteractionOption& Option : InteractionOptions)
	{
		if (!Option.bIsEnabled || !Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			continue;
		}

		if (!Option.RequiredInteractorTags.IsEmpty())
		{
			if (!ASC || !ASC->HasAllMatchingGameplayTags(Option.RequiredInteractorTags))
			{
				continue;
			}
		}

		if (!Option.BlockedInteractorTags.IsEmpty())
		{
			if (ASC && ASC->HasAnyMatchingGameplayTags(Option.BlockedInteractorTags))
			{
				continue;
			}
		}

		return &Option;
	}

	return nullptr;
}

bool UDG_InteractableComponent::CanInteractWithTag(const AActor* Interactor, FGameplayTag InteractionTag) const
{
	return FindValidOption(Interactor, InteractionTag) != nullptr;
}

TArray<FDG_InteractionOption> UDG_InteractableComponent::GetAvailableOptions(const AActor* Interactor) const
{
	TArray<FDG_InteractionOption> ValidOptions;
	if (!bIsInteractable || !Interactor)
	{
		return ValidOptions;
	}

	for (const FDG_InteractionOption& Option : InteractionOptions)
	{
		if (CanInteractWithTag(Interactor, Option.InteractionTag))
		{
			ValidOptions.Add(Option);
		}
	}

	return ValidOptions;
}

float UDG_InteractableComponent::GetHoldDurationForTag(const AActor* Interactor, FGameplayTag InteractionTag) const
{
	if (const FDG_InteractionOption* Option = FindValidOption(Interactor, InteractionTag))
	{
		return Option->HoldDuration;
	}
	return 0.0f;
}

void UDG_InteractableComponent::HandleBeginFocus_Implementation(AActor* Interactor, const TArray<FDG_InteractionOption>& AvailableOptions)
{
	// Override in child Blueprint components (e.g., enable outline shader, show floating icon widget)
}

void UDG_InteractableComponent::HandleEndFocus_Implementation(AActor* Interactor)
{
	// Override in child Blueprint components (e.g., disable outline shader, hide floating icon widget)
}

void UDG_InteractableComponent::HandleInteracted_Implementation(AActor* Interactor, FGameplayTag InteractionTag)
{
	// Override in child Blueprint components (e.g., play bounce tween or sound)
}

void UDG_InteractableComponent::HandleInteractionReleased_Implementation(AActor* Interactor, FGameplayTag InteractionTag)
{
	// Override in child Blueprint components if needed
}

void UDG_InteractableComponent::HandleHoldProgress_Implementation(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	// Override in child Blueprint components (e.g., update a 3D Widget progress bar or material scalar)
}

FGameplayTagContainer UDG_InteractableComponent::GetAvailableInteractionTags(const AActor* Interactor) const
{
	FGameplayTagContainer Tags;
	for (const FDG_InteractionOption& Option : GetAvailableOptions(Interactor))
	{
		Tags.AddTag(Option.InteractionTag);
	}
	return Tags;
}

bool UDG_InteractableComponent::ExecuteInteraction(AActor* Interactor, FGameplayTag InteractionTag)
{
	// Only execute authoritative interactions on the Server (or Standalone)
	if (!GetOwner() || !GetOwner()->HasAuthority())
	{
		return false;
	}
	
	const FDG_InteractionOption* ValidOption = FindValidOption(Interactor, InteractionTag);
	if (!ValidOption)
	{
		return false;
	}

	if (UAbilitySystemComponent* InteractorASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(Interactor))
	{
		if (ValidOption->EffectToApply)
		{
			FGameplayEffectContextHandle ContextHandle = InteractorASC->MakeEffectContext();
			ContextHandle.AddSourceObject(GetOwner());
			FGameplayEffectSpecHandle SpecHandle = InteractorASC->MakeOutgoingSpec(ValidOption->EffectToApply, 1.0f, ContextHandle);
			if (SpecHandle.IsValid())
			{
				InteractorASC->ApplyGameplayEffectSpecToSelf(*SpecHandle.Data.Get());
			}
		}

		if (ValidOption->AbilityToTrigger)
		{
			const UGameplayAbility* DefaultAbility = ValidOption->AbilityToTrigger->GetDefaultObject<UGameplayAbility>();
			if (DefaultAbility && (DefaultAbility->GetNetExecutionPolicy() == EGameplayAbilityNetExecutionPolicy::ServerOnly ||
								   DefaultAbility->GetNetExecutionPolicy() == EGameplayAbilityNetExecutionPolicy::ServerInitiated))
			{
				if (FGameplayAbilitySpec* ExistingSpec = InteractorASC->FindAbilitySpecFromClass(ValidOption->AbilityToTrigger))
				{
					InteractorASC->TryActivateAbility(ExistingSpec->Handle);
				}
				else
				{
					FGameplayAbilitySpec TempSpec(ValidOption->AbilityToTrigger, 1, INDEX_NONE, GetOwner());
					InteractorASC->GiveAbilityAndActivateOnce(TempSpec);
				}
			}
			else
			{
				// Grant on the Server so the spec replicates to the owning Client
				if (!InteractorASC->FindAbilitySpecFromClass(ValidOption->AbilityToTrigger))
				{
					FGameplayAbilitySpec NewSpec(ValidOption->AbilityToTrigger, 1, INDEX_NONE, GetOwner());
					InteractorASC->GiveAbility(NewSpec);
				}
			}
		}
	}
	
	Multicast_NotifyInteracted(Interactor, InteractionTag);

	return true;/*

	HandleInteracted(Interactor, InteractionTag);
	OnInteracted.Broadcast(Interactor, InteractionTag);

	// Forward ONLY to the AffiliatedActors belonging to the triggered InteractionOption
	for (AActor* AffiliatedActor : ValidOption->AffiliatedActors)
	{
		if (AffiliatedActor && AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
		{
			IDG_InteractableTargetInterface::Execute_OnAffiliatedInteracted(AffiliatedActor, Interactor, this, InteractionTag);
		}
	}

	return true;*/
}

void UDG_InteractableComponent::Multicast_NotifyInteracted_Implementation(AActor* Interactor, FGameplayTag InteractionTag)
{
	HandleInteracted(Interactor, InteractionTag);
	OnInteracted.Broadcast(Interactor, InteractionTag);

	// Look up the option by tag directly so AffiliatedActors fire reliably on every client
	for (const FDG_InteractionOption& Option : InteractionOptions)
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			for (AActor* AffiliatedActor : Option.AffiliatedActors)
			{
				if (AffiliatedActor && AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
				{
					IDG_InteractableTargetInterface::Execute_OnAffiliatedInteracted(AffiliatedActor, Interactor, this, InteractionTag);
				}
			}
			if (Option.AbilityToTrigger)
			{
				if (const APawn* InteractorPawn = Cast<APawn>(Interactor))
				{
					if (InteractorPawn->IsLocallyControlled())
					{
						const UGameplayAbility* DefaultAbility = Option.AbilityToTrigger->GetDefaultObject<UGameplayAbility>();
						if (DefaultAbility && (DefaultAbility->GetNetExecutionPolicy() == EGameplayAbilityNetExecutionPolicy::LocalPredicted ||
											   DefaultAbility->GetNetExecutionPolicy() == EGameplayAbilityNetExecutionPolicy::LocalOnly))
						{
							if (UAbilitySystemComponent* InteractorASC = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(Interactor))
							{
								if (FGameplayAbilitySpec* ExistingSpec = InteractorASC->FindAbilitySpecFromClass(Option.AbilityToTrigger))
								{
									InteractorASC->TryActivateAbility(ExistingSpec->Handle);
								}
								else if (GetWorld())
								{
									TSubclassOf<UGameplayAbility> AbilityClass = Option.AbilityToTrigger;
									GetWorld()->GetTimerManager().SetTimerForNextTick([WeakASC = TWeakObjectPtr<UAbilitySystemComponent>(InteractorASC), AbilityClass]()
									{
										if (WeakASC.IsValid() && AbilityClass)
										{
											if (FGameplayAbilitySpec* ReplicatedSpec = WeakASC->FindAbilitySpecFromClass(AbilityClass))
											{
												WeakASC->TryActivateAbility(ReplicatedSpec->Handle);
											}
										}
									});
								}
							}
						}
					}
				}
			}
			break;
		}
	}
}

bool UDG_InteractableComponent::ReleaseInteraction(AActor* Interactor, FGameplayTag InteractionTag)
{
	if (!GetOwner() || !GetOwner()->HasAuthority())
	{
		return false;
	}
	
	const FDG_InteractionOption* ValidOption = FindValidOption(Interactor, InteractionTag);
	if (!ValidOption)
	{
		return false;
	}

	Multicast_NotifyReleased(Interactor, InteractionTag);
	return true;
	/*

	HandleInteractionReleased(Interactor, InteractionTag);
	OnInteractionReleased.Broadcast(Interactor, InteractionTag);

	for (AActor* AffiliatedActor : ValidOption->AffiliatedActors)
	{
		if (AffiliatedActor && AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
		{
			IDG_InteractableTargetInterface::Execute_OnAffiliatedInteractionReleased(AffiliatedActor, Interactor, this, InteractionTag);
		}
	}

	return true;*/
}

void UDG_InteractableComponent::Multicast_NotifyReleased_Implementation(AActor* Interactor, FGameplayTag InteractionTag)
{
	HandleInteractionReleased(Interactor, InteractionTag);
	OnInteractionReleased.Broadcast(Interactor, InteractionTag);

	for (const FDG_InteractionOption& Option : InteractionOptions)
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			for (AActor* AffiliatedActor : Option.AffiliatedActors)
			{
				if (AffiliatedActor && AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
				{
					IDG_InteractableTargetInterface::Execute_OnAffiliatedInteractionReleased(AffiliatedActor, Interactor, this, InteractionTag);
				}
			}
			break;
		}
	}
}

void UDG_InteractableComponent::NotifyBeginFocus(AActor* Interactor)
{
	const TArray<FDG_InteractionOption> ValidOptions = GetAvailableOptions(Interactor);
	HandleBeginFocus(Interactor, ValidOptions);
	OnBeginFocus.Broadcast(Interactor, ValidOptions);

	if (bForwardFocusToAffiliatedActors)
	{
		// Collect unique actors across all CURRENTLY VALID options (so locked options don't highlight their targets)
		TSet<AActor*> UniqueActorsToNotify;
		for (const FDG_InteractionOption& Option : ValidOptions)
		{
			for (AActor* AffiliatedActor : Option.AffiliatedActors)
			{
				if (AffiliatedActor)
				{
					UniqueActorsToNotify.Add(AffiliatedActor);
				}
			}
		}

		for (AActor* AffiliatedActor : UniqueActorsToNotify)
		{
			if (AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
			{
				IDG_InteractableTargetInterface::Execute_OnAffiliatedBeginFocus(AffiliatedActor, Interactor, this, ValidOptions);
			}
		}
	}
}

void UDG_InteractableComponent::NotifyEndFocus(AActor* Interactor)
{
	const TArray<FDG_InteractionOption> EmptyOptions;
	HandleEndFocus(Interactor);
	OnEndFocus.Broadcast(Interactor, EmptyOptions);

	if (bForwardFocusToAffiliatedActors)
	{
		// Notify all unique affiliated actors across all options so nothing gets stuck highlighted if an option was disabled mid-look
		TSet<AActor*> UniqueActorsToNotify;
		for (const FDG_InteractionOption& Option : InteractionOptions)
		{
			for (AActor* AffiliatedActor : Option.AffiliatedActors)
			{
				if (AffiliatedActor)
				{
					UniqueActorsToNotify.Add(AffiliatedActor);
				}
			}
		}

		for (AActor* AffiliatedActor : UniqueActorsToNotify)
		{
			if (AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
			{
				IDG_InteractableTargetInterface::Execute_OnAffiliatedEndFocus(AffiliatedActor, Interactor, this);
			}
		}
	}
}

void UDG_InteractableComponent::NotifyHoldProgress(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	HandleHoldProgress(Interactor, InteractionTag, ProgressAlpha, RemainingTime);
	OnHoldProgress.Broadcast(Interactor, InteractionTag, ProgressAlpha, RemainingTime);
	
	// Forward hold progress to the AffiliatedActors belonging to InteractionTag
	for (const FDG_InteractionOption& Option : InteractionOptions)
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			for (AActor* AffiliatedActor : Option.AffiliatedActors)
			{
				if (AffiliatedActor && AffiliatedActor->Implements<UDG_InteractableTargetInterface>())
				{
					IDG_InteractableTargetInterface::Execute_OnAffiliatedHoldProgress(
						AffiliatedActor,
						Interactor,
						this,
						InteractionTag,
						ProgressAlpha,
						RemainingTime
					);
				}
			}
			break;
		}
	}
}

void UDG_InteractableComponent::AddAffiliatedActorForTag(FGameplayTag InteractionTag, AActor* ActorToAdd)
{
	if (!ActorToAdd || !InteractionTag.IsValid())
	{
		return;
	}

	for (FDG_InteractionOption& Option : InteractionOptions)
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			Option.AffiliatedActors.AddUnique(ActorToAdd);
		}
	}
}

void UDG_InteractableComponent::RemoveAffiliatedActorForTag(FGameplayTag InteractionTag, AActor* ActorToRemove)
{
	if (!ActorToRemove || !InteractionTag.IsValid())
	{
		return;
	}

	for (FDG_InteractionOption& Option : InteractionOptions)
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			Option.AffiliatedActors.Remove(ActorToRemove);
		}
	}
}
