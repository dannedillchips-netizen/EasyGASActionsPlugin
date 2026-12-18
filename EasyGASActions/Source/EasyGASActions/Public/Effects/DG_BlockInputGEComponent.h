#pragma once

#include "CoreMinimal.h"
#include "GameplayEffectComponent.h"
#include "GameplayTagContainer.h"
#include "DG_BlockInputGEComponent.generated.h"

UCLASS(DisplayName = "Block Specific Ability Inputs")
class EASYGASACTIONS_API UDG_BlockInputGEComponent : public UGameplayEffectComponent
{
	GENERATED_BODY()

public:
	// Input tags (or parent categories like Input.Hands) to disable while this GE is active
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input Blocking")
	FGameplayTagContainer BlockedInputTags;

	// If true, any currently running ability bound to these input tags is canceled immediately on apply
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input Blocking")
	bool bCancelActiveAbilitiesWithTags = true;

	virtual bool OnActiveGameplayEffectAdded(FActiveGameplayEffectsContainer& ActiveGEContainer, FActiveGameplayEffect& ActiveGE) const override;
};