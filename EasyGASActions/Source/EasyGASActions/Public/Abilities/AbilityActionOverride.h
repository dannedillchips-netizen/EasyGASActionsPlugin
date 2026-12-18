#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"          // Required for FGameplayTag
#include "Abilities/GameplayAbility.h"     // Required for UGameplayAbility// Required for UInputAction
#include "AbilityActionOverride.generated.h"

USTRUCT(BlueprintType)
struct FAbilityActionOverride
{
	GENERATED_BODY()

	// The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input", meta = (Categories = "InputTag"))
	FGameplayTag InputTag;

	// The default Gameplay Ability granted for this input slot
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ability")
	TSubclassOf<UGameplayAbility> DefaultAbilityClass;
};