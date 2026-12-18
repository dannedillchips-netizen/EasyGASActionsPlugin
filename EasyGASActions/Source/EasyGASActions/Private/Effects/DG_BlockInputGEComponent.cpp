#include "DG_BlockInputGEComponent.h"
#include "AbilitySystemComponent.h"
#include "DG_AbilitiesRequestComponent.h"

bool UDG_BlockInputGEComponent::OnActiveGameplayEffectAdded(
	FActiveGameplayEffectsContainer& ActiveGEContainer,
	FActiveGameplayEffect& ActiveGE) const
{
	UAbilitySystemComponent* ASC = ActiveGEContainer.Owner;
	if (!ASC || BlockedInputTags.IsEmpty())
	{
		return true;
	}

	AActor* AvatarActor = ASC->GetAvatarActor();
	UDG_AbilitiesRequestComponent* RequestComp = AvatarActor ? AvatarActor->FindComponentByClass<UDG_AbilitiesRequestComponent>() : nullptr;

	if (RequestComp)
	{
		RequestComp->AddBlockedInputTags(BlockedInputTags);

		// Restore inputs when this GameplayEffect is removed or expires
		TWeakObjectPtr<UDG_AbilitiesRequestComponent> WeakRequestComp(RequestComp);
		FGameplayTagContainer TagsToRestore = BlockedInputTags;

		ActiveGE.EventSet.OnEffectRemoved.AddLambda([WeakRequestComp, TagsToRestore](const FGameplayEffectRemovalInfo& RemovalInfo)
		{
			if (UDG_AbilitiesRequestComponent* ValidComp = WeakRequestComp.Get())
			{
				ValidComp->RemoveBlockedInputTags(TagsToRestore);
			}
		});
	}

	// Cancel any already-active abilities bound to the blocked input tags (e.g. player is mid-swing)
	if (bCancelActiveAbilitiesWithTags && ASC->IsOwnerActorAuthoritative())
	{
		FScopedAbilityListLock ActiveScopeLock(*ASC);
		for (FGameplayAbilitySpec& Spec : ASC->GetActivatableAbilities())
		{
			if (Spec.IsActive() && Spec.GetDynamicSpecSourceTags().HasAny(BlockedInputTags))
			{
				ASC->CancelAbilityHandle(Spec.Handle);
			}
		}
	}

	return true;
}