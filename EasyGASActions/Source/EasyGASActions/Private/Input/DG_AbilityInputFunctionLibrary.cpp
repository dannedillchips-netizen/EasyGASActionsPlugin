#include "DG_AbilityInputFunctionLibrary.h"

#include "AbilitySystemComponent.h"
#include "DG_AbilityInputInterface.h"
#include "Abilities/GameplayAbility.h"

static UObject* FindInputInterfaceComponent(const UGameplayAbility* Ability)
{
	if (!Ability)
	{
		return nullptr;
	}

	if (const AActor* AvatarActor = Ability->GetAvatarActorFromActorInfo())
	{
		// Finds any component on the Avatar implementing UDG_AbilityInputInterface without knowing its class
		TArray<UActorComponent*> MatchingComponents = AvatarActor->GetComponentsByInterface(UDG_AbilityInputInterface::StaticClass());
		if (MatchingComponents.Num() > 0)
		{
			return MatchingComponents[0];
		}
	}

	return nullptr;
}

FVector2D UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputAxis2D(const UGameplayAbility* Ability)
{
	UObject* InputProvider = FindInputInterfaceComponent(Ability);
	if (!InputProvider)
	{
		return FVector2D::ZeroVector;
	}

	if (const FGameplayAbilitySpec* Spec = Ability->GetCurrentAbilitySpec())
	{
		for (const FGameplayTag& Tag : Spec->GetDynamicSpecSourceTags())
		{
			const FVector2D Value = IDG_AbilityInputInterface::Execute_GetAbilityInputAxis2D(InputProvider, Tag);
			if (!Value.IsZero())
			{
				return Value;
			}
		}
	}

	for (const FGameplayTag& Tag : Ability->GetAssetTags())
	{
		const FVector2D Value = IDG_AbilityInputInterface::Execute_GetAbilityInputAxis2D(InputProvider, Tag);
		if (!Value.IsZero())
		{
			return Value;
		}
	}

	return FVector2D::ZeroVector;
}

float UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputAxis1D(const UGameplayAbility* Ability)
{
	UObject* InputProvider = FindInputInterfaceComponent(Ability);
	if (!InputProvider)
	{
		return 0.0f;
	}

	if (const FGameplayAbilitySpec* Spec = Ability->GetCurrentAbilitySpec())
	{
		for (const FGameplayTag& Tag : Spec->GetDynamicSpecSourceTags())
		{
			const float Value = IDG_AbilityInputInterface::Execute_GetAbilityInputAxis1D(InputProvider, Tag);
			if (!FMath::IsNearlyZero(Value))
			{
				return Value;
			}
		}
	}

	for (const FGameplayTag& Tag : Ability->GetAssetTags())
	{
		const float Value = IDG_AbilityInputInterface::Execute_GetAbilityInputAxis1D(InputProvider, Tag);
		if (!FMath::IsNearlyZero(Value))
		{
			return Value;
		}
	}

	return 0.0f;
}

FVector2D UDG_AbilityInputFunctionLibrary::GetAbilityInputAxis2D(const UGameplayAbility* Ability, FGameplayTag InputTag)
{
	if (UObject* InputProvider = FindInputInterfaceComponent(Ability))
	{
		return IDG_AbilityInputInterface::Execute_GetAbilityInputAxis2D(InputProvider, InputTag);
	}
	return FVector2D::ZeroVector;
}

float UDG_AbilityInputFunctionLibrary::GetAbilityInputAxis1D(const UGameplayAbility* Ability, FGameplayTag InputTag)
{
	if (UObject* InputProvider = FindInputInterfaceComponent(Ability))
	{
		return IDG_AbilityInputInterface::Execute_GetAbilityInputAxis1D(InputProvider, InputTag);
	}
	return 0.0f;
}

FGameplayTag UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputTag(const UGameplayAbility* Ability)
{
	if (!Ability)
	{
		return FGameplayTag();
	}

	if (const UAbilitySystemComponent* ASC = Ability->GetAbilitySystemComponentFromActorInfo())
	{
		if (const FGameplayAbilitySpec* Spec = ASC->FindAbilitySpecFromHandle(Ability->GetCurrentAbilitySpecHandle()))
		{
			for (const FGameplayTag& Tag : Spec->GetDynamicSpecSourceTags())
			{
				if (Tag.IsValid())
				{
					return Tag;
				}
			}
		}
	}

	for (const FGameplayTag& Tag : Ability->GetAssetTags())
	{
		if (Tag.IsValid())
		{
			return Tag;
		}
	}

	return FGameplayTag();
}