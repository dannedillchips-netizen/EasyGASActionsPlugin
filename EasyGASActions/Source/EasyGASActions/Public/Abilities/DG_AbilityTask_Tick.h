#pragma once

#include "CoreMinimal.h"
#include "Abilities/Tasks/AbilityTask.h"
#include "Engine/World.h"
#include "DG_AbilityTask_Tick.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAbilityTickDelegate, float, DeltaTime);

UCLASS()
class EASYGASACTIONS_API UDG_AbilityTask_Tick : public UAbilityTask
{
	GENERATED_BODY()

public:
	UDG_AbilityTask_Tick();

	UPROPERTY(BlueprintAssignable)
	FOnAbilityTickDelegate OnTick;

	UFUNCTION(BlueprintCallable, Category = "Ability|Tasks", meta = (DisplayName = "Ability Tick", HidePin = "OwningAbility", DefaultToSelf = "OwningAbility", BlueprintInternalUseOnly = "TRUE"))
	static UDG_AbilityTask_Tick* AbilityTick(UGameplayAbility* OwningAbility);

	virtual void TickTask(float DeltaTime) override;
};
