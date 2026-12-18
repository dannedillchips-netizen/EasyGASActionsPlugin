#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"          // Required for FGameplayTag
#include "Abilities/GameplayAbility.h"     // Required for UGameplayAbility
#include "InputAction.h"                   // Required for UInputAction
#include "AbilityActionSettings.generated.h"

USTRUCT(BlueprintType)
struct FAbilityActionSettings : public FTableRowBase
{
	GENERATED_BODY()

	// The Enhanced Input Action asset (e.g., IA_PrimaryAction)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input")
	TObjectPtr<UInputAction> InputAction = nullptr;

	// The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input", meta = (Categories = "InputTag"))
	FGameplayTag InputTag;

	// The default Gameplay Ability granted for this input slot
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ability")
	TSubclassOf<UGameplayAbility> DefaultAbilityClass;
};
