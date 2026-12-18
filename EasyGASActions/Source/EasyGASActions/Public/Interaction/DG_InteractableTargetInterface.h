#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameplayTagContainer.h"
#include "DG_InteractableComponent.h"
#include "DG_InteractableTargetInterface.generated.h"

UINTERFACE(MinimalAPI, Blueprintable)
class UDG_InteractableTargetInterface : public UInterface
{
	GENERATED_BODY()
};

class EASYGASACTIONS_API IDG_InteractableTargetInterface
{
	GENERATED_BODY()

public:
	// Called on affiliated actors when the linked interactable is triggered
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction|Affiliated")
	void OnAffiliatedInteracted(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag);
	
	// Called on affiliated actors when the linked interactable is triggered
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction|Affiliated")
	void OnAffiliatedInteractionReleased(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag);

	// Optional: Called when the player looks at the linked interactable
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction|Affiliated")
	void OnAffiliatedBeginFocus(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, const TArray<FDG_InteractionOption>& AvailableOptions);

	// Optional: Called when the player looks away from the linked interactable
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction|Affiliated")
	void OnAffiliatedEndFocus(AActor* Interactor, UDG_InteractableComponent* SourceInteractable);
	
	// Optional: Called when the player does an old interact
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction|Affiliated")
	void OnAffiliatedHoldProgress(
		AActor* Interactor,
		UDG_InteractableComponent* SourceInteractable,
		FGameplayTag InteractionTag,
		float ProgressAlpha,
		float RemainingTime
	);
};
