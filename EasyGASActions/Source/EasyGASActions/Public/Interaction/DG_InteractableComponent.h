#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Components/PrimitiveComponent.h"
#include "Engine/DataAsset.h"
#include "GameplayTagContainer.h"
#include "GameFramework/Pawn.h"
#include "TimerManager.h"
#include "Templates/SubclassOf.h"
#include "DG_InteractableComponent.generated.h"

class UPrimitiveComponent;
class UGameplayEffect;
class UGameplayAbility;

// Optional base class developers can subclass in Blueprints to attach arbitrary UI/visual data (icons, colors, widget classes, etc.)
UCLASS(Blueprintable, BlueprintType, Abstract)
class EASYGASACTIONS_API UDG_InteractionPresentationData : public UPrimaryDataAsset
{
	GENERATED_BODY()
};

USTRUCT(BlueprintType)
struct FDG_InteractionOption
{
	GENERATED_BODY()

	// The tag that triggers this option (e.g., Input.Interact.Primary or Input.Interact.Secondary)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Filters")
	FGameplayTag InteractionTag;

	// Toggle whether this specific option is currently enabled
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
	bool bIsEnabled = true;
	
	// Time in seconds the player must hold the button before ExecuteInteraction fires (0.0 = instant press)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction", meta = (ClampMin = "0.0"))
	float HoldDuration = 0.0f;

	// Optional: Interactor must have ALL of these tags
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Filters")
	FGameplayTagContainer RequiredInteractorTags;

	// Optional: Interactor must NOT have ANY of these tags
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Filters")
	FGameplayTagContainer BlockedInteractorTags;
	
	// Level Actors linked to this interaction option
	UPROPERTY(EditInstanceOnly, BlueprintReadWrite, Category = "Interaction|Affiliated")
	TArray<TObjectPtr<AActor>> AffiliatedActors;

	// Optional Data Asset containing UI/visual presets (e.g., DA_OpenPrompt, DA_InspectPrompt)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Visuals")
	TObjectPtr<UDG_InteractionPresentationData> VisualData = nullptr;

	// Optional GAS Integration: Apply a GameplayEffect to the Interactor
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|GAS")
	TSubclassOf<UGameplayEffect> EffectToApply;

	// Optional GAS Integration: Grant and immediately run a GameplayAbility on the Interactor
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|GAS")
	TSubclassOf<UGameplayAbility> AbilityToTrigger;
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FDG_OnInteractedSignature, AActor*, Interactor, FGameplayTag, InteractionTag);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FDG_OnFocusChangedSignature, AActor*, Interactor, const TArray<FDG_InteractionOption>&, AvailableOptions);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(
	FDG_OnInteractableHoldProgressSignature,
	AActor*, Interactor,
	FGameplayTag, InteractionTag,
	float, ProgressAlpha,   // 0.0 to 1.0
	float, RemainingTime    // Seconds remaining
);

// Blueprintable lets developers create child BPs (e.g., BP_OutlineInteractable, BP_IconInteractable)
UCLASS(Blueprintable, BlueprintType, ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class EASYGASACTIONS_API UDG_InteractableComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UDG_InteractableComponent();

	// Pick the specific hitbox on this Actor (leave None to match any collider on the Actor)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction", meta = (GetOptions = "GetOwnerColliderNames"))
	FName TargetColliderName = NAME_None;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
	bool bIsInteractable = true;

	UFUNCTION(BlueprintPure, Category = "Interaction")
	float GetHoldDurationForTag(const AActor* Interactor, FGameplayTag InteractionTag) const;
	
	// List of interaction options supported by this hitbox (e.g., Left Click vs Right Click)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction", meta = (TitleProperty = "InteractionTag"))
	TArray<FDG_InteractionOption> InteractionOptions;

	// --- Event Dispatchers (for binding inside an Actor's Event Graph) ---
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnInteractedSignature OnInteracted;

	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnFocusChangedSignature OnBeginFocus;

	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnFocusChangedSignature OnEndFocus;
	
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnInteractedSignature OnInteractionReleased;
	
	// --- Overridable Events (for creating reusable Child Blueprint Components) ---
	UFUNCTION(BlueprintNativeEvent, Category = "Interaction|Visuals")
	void HandleBeginFocus(AActor* Interactor, const TArray<FDG_InteractionOption>& AvailableOptions);

	UFUNCTION(BlueprintNativeEvent, Category = "Interaction|Visuals")
	void HandleEndFocus(AActor* Interactor);

	UFUNCTION(BlueprintNativeEvent, Category = "Interaction|Visuals")
	void HandleInteracted(AActor* Interactor, FGameplayTag InteractionTag);

	UFUNCTION(BlueprintNativeEvent, Category = "Interaction|Visuals")
	void HandleInteractionReleased(AActor* Interactor, FGameplayTag InteractionTag);
	
	// --- Core API ---
	bool MatchesHitComponent(const UPrimitiveComponent* HitComponent) const;

	UFUNCTION(BlueprintPure, Category = "Interaction")
	bool CanInteractWithTag(const AActor* Interactor, FGameplayTag InteractionTag) const;

	UFUNCTION(BlueprintPure, Category = "Interaction")
	TArray<FDG_InteractionOption> GetAvailableOptions(const AActor* Interactor) const;

	// Returns just the GameplayTags of currently valid options (handy for quick UI tag checks)
	UFUNCTION(BlueprintPure, Category = "Interaction")
	FGameplayTagContainer GetAvailableInteractionTags(const AActor* Interactor) const;

	UFUNCTION(BlueprintCallable, Category = "Interaction")
	bool ExecuteInteraction(AActor* Interactor, FGameplayTag InteractionTag);
	
	UFUNCTION(BlueprintCallable, Category = "Interaction")
	bool ReleaseInteraction(AActor* Interactor, FGameplayTag InteractionTag);
	// Event Dispatcher for binding in an Actor's Event Graph (e.g., rotating a lever or updating a 3D Widget)
	UPROPERTY(BlueprintAssignable, Category = "Interaction|Events")
	FDG_OnInteractableHoldProgressSignature OnHoldProgress;

	// Overridable Event for reusable Child Blueprint Components (e.g., BP_RadialWidgetInteractable)
	UFUNCTION(BlueprintNativeEvent, Category = "Interaction|Visuals")
	void HandleHoldProgress(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime);

	// Called by UDG_InteractionScannerComponent while holding (and with 0.0 when canceled)
	void NotifyHoldProgress(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime);

	void NotifyBeginFocus(AActor* Interactor);
	void NotifyEndFocus(AActor* Interactor);
	
	// If true, looking at this interactable forwards BeginFocus / EndFocus to AffiliatedActors of currently valid options
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction|Affiliated")
	bool bForwardFocusToAffiliatedActors = true;

	// Runtime helpers to link/unlink an actor to a specific InteractionTag option
	UFUNCTION(BlueprintCallable, Category = "Interaction|Affiliated")
	void AddAffiliatedActorForTag(FGameplayTag InteractionTag, AActor* ActorToAdd);

	UFUNCTION(BlueprintCallable, Category = "Interaction|Affiliated")
	void RemoveAffiliatedActorForTag(FGameplayTag InteractionTag, AActor* ActorToRemove);

private:
	UFUNCTION()
	TArray<FName> GetOwnerColliderNames() const;
	
	UFUNCTION(NetMulticast, Reliable)
	void Multicast_NotifyInteracted(AActor* Interactor, FGameplayTag InteractionTag);

	UFUNCTION(NetMulticast, Reliable)
	void Multicast_NotifyReleased(AActor* Interactor, FGameplayTag InteractionTag);
	
	virtual void OnRegister() override;
	
	virtual void PostInitProperties() override;
	virtual void BeginPlay() override;

	const FDG_InteractionOption* FindValidOption(const AActor* Interactor, FGameplayTag InteractionTag) const;
};
