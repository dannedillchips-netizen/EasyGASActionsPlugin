#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Components/PrimitiveComponent.h"
#include "Engine/World.h"
#include "GameplayTagContainer.h"
#include "ActiveGameplayEffectHandle.h"
#include "Templates/SubclassOf.h"
#include "DG_GameplayEffectZoneComponent.generated.h"

class UGameplayEffect;
class UPrimitiveComponent;
class UAbilitySystemComponent;

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class EASYGASACTIONS_API UDG_GameplayEffectZoneComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UDG_GameplayEffectZoneComponent();

	// Gameplay Effects to apply when an actor overlaps or is hit
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Effects")
	TArray<TSubclassOf<UGameplayEffect>> EffectsToApply;

	// Effect level passed into the GameplayEffectSpec
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Effects")
	float EffectLevel = 1.0f;

	// Automatically bind to overlap events on BeginPlay
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Overlap")
	bool bApplyOnOverlap = true;

	// Remove Infinite-duration effects applied by this component when the actor stops overlapping
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Overlap")
	bool bRemoveInfiniteEffectsOnEndOverlap = true;

	// Ignore the Actor that owns this component
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Overlap")
	bool bIgnoreOwner = true;

	// Optional: Specify a specific collider on the Owner (e.g., a sword hitbox). If left empty, binds to all colliders on the Owner.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Overlap", meta = (UseComponentPicker, AllowedClasses = "/Script/Engine.PrimitiveComponent"))
	FComponentReference TargetCollider;

	// Target must have ALL of these tags to receive the effects
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Filters")
	FGameplayTagContainer RequiredTargetTags;

	// Target must NOT have ANY of these tags to receive the effects
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GAS|Filters")
	FGameplayTagContainer BlockedTargetTags;
	
	// If true (recommended for multiplayer), Gameplay Effects are only applied and removed on the Server
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Gameplay Effect Zone|Multiplayer")
	bool bServerOnly = true;

	// Manually apply all EffectsToApply to a target actor (useful for traces, projectiles, or anim notifies)
	UFUNCTION(BlueprintCallable, Category = "GAS|Effects")
	bool ApplyEffectsToActor(AActor* TargetActor);

	// Manually remove any active effects this component previously applied to TargetActor
	UFUNCTION(BlueprintCallable, Category = "GAS|Effects")
	void RemoveEffectsFromActor(AActor* TargetActor);

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

private:
	UFUNCTION()
	void HandleBeginOverlap(
		UPrimitiveComponent* OverlappedComponent,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	);

	UFUNCTION()
	void HandleEndOverlap(
		UPrimitiveComponent* OverlappedComponent,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex
	);
	
	UFUNCTION()
	bool CanApplyToASC(const UAbilitySystemComponent* TargetASC) const;

	// Tracks active effect handles per target actor so they can be cleanly removed on EndOverlap
	TMap<TWeakObjectPtr<AActor>, TArray<FActiveGameplayEffectHandle>> ActiveAppliedEffects;
};