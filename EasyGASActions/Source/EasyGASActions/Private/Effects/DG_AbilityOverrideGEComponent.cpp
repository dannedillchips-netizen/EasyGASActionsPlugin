#include "DG_AbilityOverrideGEComponent.h"
#include "AbilitySystemComponent.h"
#include "Abilities/GameplayAbility.h"

bool UDG_AbilityOverrideGEComponent::OnActiveGameplayEffectAdded(
	FActiveGameplayEffectsContainer& ActiveGEContainer,
	FActiveGameplayEffect& ActiveGE) const
{
	UAbilitySystemComponent* ASC = ActiveGEContainer.Owner;
	if (!ASC || !ASC->IsOwnerActorAuthoritative())
	{
		return true;
	}

	TArray<FGameplayAbilitySpecHandle> GrantedHandles;

	for (const FDG_DynamicAbilityGrant& Entry : AbilityOverrides)
	{
		if (!Entry.OverrideAbility || !Entry.InputTag.IsValid())
		{
			continue;
		}
		
		FGameplayAbilitySpec Spec(Entry.OverrideAbility, Entry.AbilityLevel, Entry.Priority); // Store Priority in InputID
		Spec.GetDynamicSpecSourceTags().AddTag(Entry.InputTag);
		Spec.SourceObject = ActiveGE.Spec.GetEffectContext().GetSourceObject();

		// Optional: Cancel any lower-priority active ability on this exact InputTag when this higher-tier override is applied
		FScopedAbilityListLock ActiveScopeLock(*ASC);
		for (FGameplayAbilitySpec& ExistingSpec : ASC->GetActivatableAbilities())
		{
			if (ExistingSpec.IsActive()
				&& ExistingSpec.GetDynamicSpecSourceTags().HasTagExact(Entry.InputTag)
				&& ExistingSpec.InputID < Entry.Priority)
			{
				ASC->CancelAbilityHandle(ExistingSpec.Handle);
			}
		}

		FGameplayAbilitySpecHandle Handle = ASC->GiveAbility(Spec);
		if (Handle.IsValid())
		{
			GrantedHandles.Add(Handle);
		}
	}

	// Register cleanup callback when this ActiveGameplayEffect is removed or expires
	if (GrantedHandles.Num() > 0)
	{
		TWeakObjectPtr<UAbilitySystemComponent> WeakASC(ASC);
		TArray<FDG_DynamicAbilityGrant> OverridesCopy = AbilityOverrides;

		ActiveGE.EventSet.OnEffectRemoved.AddLambda([WeakASC, GrantedHandles, OverridesCopy](const FGameplayEffectRemovalInfo& RemovalInfo)
		{
			UAbilitySystemComponent* ValidASC = WeakASC.Get();
			if (!ValidASC || !ValidASC->IsOwnerActorAuthoritative())
			{
				return;
			}

			for (int32 i = 0; i < GrantedHandles.Num(); ++i)
			{
				const FGameplayAbilitySpecHandle& Handle = GrantedHandles[i];
				if (!Handle.IsValid())
				{
					continue;
				}

				const bool bCancel = OverridesCopy.IsValidIndex(i) ? OverridesCopy[i].bCancelOnRemove : true;
				if (bCancel)
				{
					ValidASC->ClearAbility(Handle); // Cancels immediately and removes spec
				}
				else
				{
					ValidASC->SetRemoveAbilityOnEnd(Handle); // Lets active ability finish before removing spec
				}
			}
		});
	}

	return true;
}