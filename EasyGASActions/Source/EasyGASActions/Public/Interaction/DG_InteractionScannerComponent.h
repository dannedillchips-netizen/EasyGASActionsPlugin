#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "Components/PrimitiveComponent.h"
#include "Engine/HitResult.h"
#include "Engine/World.h"
#include "GameplayTagContainer.h"
#include "DG_InteractableComponent.h"
#include "DG_InteractionScannerComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDG_OnFocusedInteractableChanged, UDG_InteractableComponent*, NewInteractable);

UENUM(BlueprintType)
enum class EDG_InteractionTraceMode : uint8
{
	// Traces straight out from the player's camera / crosshair (1st/3rd person)
	CameraCenter UMETA(DisplayName = "Camera Center"),

	// Traces from the camera through the 2D mouse cursor position on screen
	MouseCursor UMETA(DisplayName = "Mouse Cursor")
};
DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(
		FDG_OnInteractionHoldProgress,
		UDG_InteractableComponent*, Interactable,
		FGameplayTag, InteractionTag,
		float, ProgressAlpha // 0.0 to 1.0
		);

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(
	FDG_OnInteractionHoldStateChanged,
	UDG_InteractableComponent*, Interactable,
	FGameplayTag, InteractionTag,
	bool, bCompleted // true if hold finished, false if canceled/released early
	);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(
		FDG_OnFocusedOptionsChanged,
		UDG_InteractableComponent*, Interactable,
		const TArray<FDG_InteractionOption>&, AvailableOptions
		);


UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class EASYGASACTIONS_API UDG_InteractionScannerComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UDG_InteractionScannerComponent();
	
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnFocusedOptionsChanged OnFocusedOptionsChanged;

	// How often (in seconds) to trace for interactables (0.05 = 20 times/sec)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	float ScanInterval = 0.05f;

	// Maximum interaction reach in centimeters
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	float TraceDistance = 300.0f;

	// Optional sphere radius (> 0 uses SphereTrace for more forgiving aiming; 0 uses a thin LineTrace)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	float TraceRadius = 15.0f;
	
	// Determines whether the scanner traces from the center of the screen or under the mouse cursor
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	EDG_InteractionTraceMode TraceMode = EDG_InteractionTraceMode::CameraCenter;

	// Helper to switch trace mode at runtime (e.g., entering/exiting a puzzle or inspection view)
	UFUNCTION(BlueprintCallable, Category = "Interaction|Trace")
	void SetInteractionTraceMode(EDG_InteractionTraceMode NewMode);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	TEnumAsByte<ECollisionChannel> TraceChannel = ECC_Visibility;
	
	// If true, starts the trace at the intersection of the camera ray and a plane at the character's position (prevents hitting objects behind the character in 3rd person)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	bool bStartTraceAtCharacterPlane = true;

	// Extra forward offset (in cm) past the character plane along the camera's view direction (e.g., 15-25 cm clears the character's back)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace", meta = (EditCondition = "bStartTraceAtCharacterPlane"))
	float CharacterPlaneForwardOffset = 15.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Trace")
	bool bRequirePlayerPossession = true;
	
	virtual void Activate(bool bReset = false) override;
	virtual void Deactivate() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Debug")
	bool bShowDebugTrace = false;

	// How long (in seconds) the debug shape stays visible. Leave <= 0 to match ScanInterval cleanly.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Debug", meta = (EditCondition = "bShowDebugTrace"))
	float DebugDrawDuration = 0.0f;

	// Broadcast whenever the player looks at a new interactable hitbox (or looks away -> nullptr)
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnFocusedInteractableChanged OnFocusedInteractableChanged;

	UFUNCTION(BlueprintPure, Category = "Interaction")
	UDG_InteractableComponent* GetCurrentInteractable() const { return CurrentInteractable.Get(); }

	// Called by Gameplay Ability (e.g., GA_Interact)
	UFUNCTION(BlueprintCallable, Category = "Interaction")
	bool TryInteractWithTag(FGameplayTag InteractionTag);
	// Called by Gameplay Ability (e.g., GA_Interact)
	UFUNCTION(BlueprintCallable, Category = "Interaction")
	bool TryReleaseInteractWithTag(FGameplayTag InteractionTag);
	
	// If true, looking away from the interactable while holding cancels the hold timer automatically
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Hold")
	bool bCancelHoldOnLookAway = true;

	// Broadcast every timer step while holding (0.0 -> 1.0) so HUD / world widgets can update a radial progress bar
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnInteractionHoldProgress OnInteractionHoldProgress;

	// Broadcast when a hold interaction either completes (bCompleted = true) or is canceled/released early (false)
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnInteractionHoldStateChanged OnInteractionHoldEnded;

	UFUNCTION(BlueprintPure, Category = "Interaction|Hold")
	bool IsHoldingInteraction() const { return bIsHoldingInteraction; }

	UFUNCTION(BlueprintPure, Category = "Interaction|Hold")
	float GetCurrentHoldProgress() const;
	
	UFUNCTION(BlueprintPure, Category = "Interaction|Hold")
	float GetCurrentHoldElapsedTime() const { return bIsHoldingInteraction ? HoldElapsedTime : 0.0f; }

	UFUNCTION(BlueprintPure, Category = "Interaction|Hold")
	float GetCurrentHoldRemainingTime() const { return bIsHoldingInteraction ? FMath::Max(0.0f, HoldTargetDuration - HoldElapsedTime) : 0.0f; }

	UFUNCTION(BlueprintCallable, Category = "Interaction|Hold")
	void CancelCurrentHold();
	
	//Multiplayer
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Multiplayer")
	float ServerValidationDistanceTolerance = 150.0f;

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
	
	UFUNCTION(Server, Reliable, WithValidation)
    void Server_RequestInteract(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag);
    
    UFUNCTION(Server, Reliable, WithValidation)
    void Server_RequestReleaseInteract(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag);

private:
	void PerformInteractionScan();
	UDG_InteractableComponent* ResolveInteractableFromHit(const FHitResult& Hit) const;
	
	FTimerHandle ScanTimerHandle;
	TWeakObjectPtr<UDG_InteractableComponent> CurrentInteractable;
	TWeakObjectPtr<UDG_InteractableComponent> ActiveInteractingComponent;

	// Tracks the last known valid InteractionTags so we only fire events when options actually change
	FGameplayTagContainer CachedAvailableTags;
	
	void StartScanTimer();
	void StopScanTimer();
	void ClearCurrentFocus();
	
	void UpdateHoldInteraction();
	void CompleteHoldInteraction();

	FTimerHandle HoldTimerHandle;
	bool bIsHoldingInteraction = false;
	float HoldElapsedTime = 0.0f;
	float HoldTargetDuration = 0.0f;
	FGameplayTag ActiveHoldTag;
	TWeakObjectPtr<UDG_InteractableComponent> ActiveHoldComponent;
};