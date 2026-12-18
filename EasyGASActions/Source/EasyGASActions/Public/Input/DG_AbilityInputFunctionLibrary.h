#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "DG_AbilityInputFunctionLibrary.generated.h"

class UGameplayAbility;

UCLASS()
class EASYGASACTIONS_API UDG_AbilityInputFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	// Zero-Tag nodes (0 input pins in Blueprint)
	UFUNCTION(BlueprintPure, Category = "Abilities|Input", meta = (DefaultToSelf = "Ability", HidePin = "Ability"))
	static FVector2D GetCurrentAbilityInputAxis2D(const UGameplayAbility* Ability);

	UFUNCTION(BlueprintPure, Category = "Abilities|Input", meta = (DefaultToSelf = "Ability", HidePin = "Ability"))
	static float GetCurrentAbilityInputAxis1D(const UGameplayAbility* Ability);

	// Explicit-Tag nodes (1 InputTag pin in Blueprint)
	UFUNCTION(BlueprintPure, Category = "Abilities|Input", meta = (DefaultToSelf = "Ability", HidePin = "Ability"))
	static FVector2D GetAbilityInputAxis2D(const UGameplayAbility* Ability, FGameplayTag InputTag);

	UFUNCTION(BlueprintPure, Category = "Abilities|Input", meta = (DefaultToSelf = "Ability", HidePin = "Ability"))
	static float GetAbilityInputAxis1D(const UGameplayAbility* Ability, FGameplayTag InputTag);
	
	// Returns the Input/Interaction tag assigned to the calling ability's spec (0 input pins in Blueprint)
	UFUNCTION(BlueprintPure, Category = "Abilities|Input", meta = (DefaultToSelf = "Ability", HidePin = "Ability"))
	static FGameplayTag GetCurrentAbilityInputTag(const UGameplayAbility* Ability);
};