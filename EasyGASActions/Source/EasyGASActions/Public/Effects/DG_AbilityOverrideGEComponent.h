#pragma once

#include "CoreMinimal.h"
#include "GameplayEffectComponent.h"
#include "GameplayTagContainer.h"
#include "GameplayAbilitySpecHandle.h"
#include "Templates/SubclassOf.h"
#include "DG_AbilityOverrideGEComponent.generated.h"

class UGameplayAbility;

USTRUCT(BlueprintType)
struct FDG_DynamicAbilityGrant
{
	GENERATED_BODY()

	// The Input Tag this override ability will respond to (e.g., Input.Jump)
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	FGameplayTag InputTag;

	// The new Gameplay Ability to grant while this GameplayEffect is active
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	TSubclassOf<UGameplayAbility> OverrideAbility;
	
	// Higher tier wins when multiple overrides share the same InputTag (Base DataTable abilities = 0)
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	int32 Priority = 10;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	int32 AbilityLevel = 1;

	// Cancel the override ability immediately when the GameplayEffect ends, or let it finish its current execution
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	bool bCancelOnRemove = true;
};

UCLASS(DisplayName = "Dynamic Ability Override")
class EASYGASACTIONS_API UDG_AbilityOverrideGEComponent : public UGameplayEffectComponent
{
	GENERATED_BODY()

public:
	// List of dynamic abilities to grant and bind to InputTags while this GE is active
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability Override")
	TArray<FDG_DynamicAbilityGrant> AbilityOverrides;

	virtual bool OnActiveGameplayEffectAdded(FActiveGameplayEffectsContainer& ActiveGEContainer, FActiveGameplayEffect& ActiveGE) const override;
};