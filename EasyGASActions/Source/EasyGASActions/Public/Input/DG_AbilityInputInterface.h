#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameplayTagContainer.h"
#include "DG_AbilityInputInterface.generated.h"

UINTERFACE(MinimalAPI, Blueprintable)
class UDG_AbilityInputInterface : public UInterface
{
	GENERATED_BODY()
};

class EASYGASACTIONS_API IDG_AbilityInputInterface
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Abilities|Input")
	FVector2D GetAbilityInputAxis2D(FGameplayTag InputTag) const;

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Abilities|Input")
	float GetAbilityInputAxis1D(FGameplayTag InputTag) const;
};