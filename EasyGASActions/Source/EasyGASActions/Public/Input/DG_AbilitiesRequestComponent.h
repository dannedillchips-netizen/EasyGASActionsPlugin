// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "DG_AbilityInputInterface.h"
#include "Components/ActorComponent.h"
#include "Engine/DataTable.h"  
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "EnhancedInputComponent.h"
#include "GameplayEffectTypes.h"
#include "GameplayTagContainer.h"
#include "InputActionValue.h"

#include "DG_AbilitiesRequestComponent.generated.h"

class UAbilitySystemComponent;
class UEnhancedInputComponent;
struct FAbilityEndedData;

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class EASYGASACTIONS_API UDG_AbilitiesRequestComponent : public UActorComponent, public IDG_AbilityInputInterface
{
	GENERATED_BODY()

public:	
	UDG_AbilitiesRequestComponent();
	
	void BindAbilityInputs(UEnhancedInputComponent* EnhancedInputComponent);
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input", meta = (RowType = "/Script/Interaction.AbilityActionSettings"))
	TObjectPtr<UDataTable> DefaultAbilityInputDataTable;
	
	//Axis
	void OnAbilityInputAxis(const FInputActionValue& Value, FGameplayTag InputTag);
	
	virtual FVector2D GetAbilityInputAxis2D_Implementation(FGameplayTag InputTag) const override;
	virtual float GetAbilityInputAxis1D_Implementation(FGameplayTag InputTag) const override;
	
	//Blocked Inputs
	UFUNCTION(BlueprintCallable, Category = "Abilities|Blocking")
	void AddBlockedInputTags(const FGameplayTagContainer& TagsToBlock);

	UFUNCTION(BlueprintCallable, Category = "Abilities|Blocking")
	void RemoveBlockedInputTags(const FGameplayTagContainer& TagsToUnblock);

	UFUNCTION(BlueprintPure, Category = "Abilities|Blocking")
	bool IsInputTagBlocked(FGameplayTag InputTag) const;
	
	//Buffer
	// How long (in seconds) a blocked/failed button press stays queued before expiring (0 = disabled)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Abilities|Input Buffer", meta = (ClampMin = "0.0"))
	float InputBufferDuration = 0.15f;

	// Manually clear any currently buffered input (useful on death or stagger)
	UFUNCTION(BlueprintCallable, Category = "Abilities|Input Buffer")
	void ClearInputBuffer();

protected:
	
	virtual void BeginPlay() override;
	
	void SetupSelfContainedInput();
	void OnControllerChanged();
	void GrantDefaultAbilities();
	
private:
	// Cached reference to the owner's ASC
	UPROPERTY()
	TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	// Optional helper to safely retrieve and cache it anytime
	UAbilitySystemComponent* GetAbilitySystemComponent();
	
	bool bInputsBound = false;
	
	void OnControllerChanged(APawn* Pawn, AController* OldController, AController* NewController);
	
	// Input callbacks that receive the InputTag payload
	void OnAbilityInputPressed(FGameplayTag InputTag);
	void OnAbilityInputReleased(FGameplayTag InputTag);
	
	//Axis
	TMap<FGameplayTag, FInputActionValue> AxisInputValues;
	
	//Blocked
	TMap<FGameplayTag, int32> BlockedInputTagCounts;
	//Buffer
	void EnsureAbilityEndedDelegateBound(UAbilitySystemComponent* ASC);
	void BufferInputTag(FGameplayTag InputTag);
	void HandleAbilityEnded(const FAbilityEndedData& EndedData);

	FGameplayTag BufferedInputTag;
	double BufferedInputExpireTime = 0.0;
	bool bBoundToAbilityEnded = false;
};
