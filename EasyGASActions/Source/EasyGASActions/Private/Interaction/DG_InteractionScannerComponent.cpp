#include "DG_InteractionScannerComponent.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "Components/PrimitiveComponent.h"
#include "Engine/World.h"
#include "TimerManager.h"
#include "DrawDebugHelpers.h"

UDG_InteractionScannerComponent::UDG_InteractionScannerComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UDG_InteractionScannerComponent::BeginPlay()
{
	Super::BeginPlay();
	
	StartScanTimer();
	/*
	if (const APawn* OwnerPawn = Cast<APawn>(GetOwner()))
	{
		if (OwnerPawn->IsLocallyControlled())
		{
			StartScanTimer();
		}
	}

	// Only run the visual prompt scanner on locally controlled pawns
	if (const APawn* OwnerPawn = Cast<APawn>(GetOwner()))
	{
		if (OwnerPawn->IsLocallyControlled() && GetWorld())
		{
			GetWorld()->GetTimerManager().SetTimer(
				ScanTimerHandle,
				this,
				&UDG_InteractionScannerComponent::PerformInteractionScan,
				ScanInterval,
				true
			);
		}
	}*/
}

void UDG_InteractionScannerComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	if (GetWorld())
	{
		GetWorld()->GetTimerManager().ClearTimer(ScanTimerHandle);
	}
	Super::EndPlay(EndPlayReason);
}

void UDG_InteractionScannerComponent::Activate(bool bReset)
{
	Super::Activate(bReset);

	if (IsActive())
	{
		StartScanTimer();
	}
}

void UDG_InteractionScannerComponent::Deactivate()
{
	StopScanTimer();
	ClearCurrentFocus();

	Super::Deactivate();
}

void UDG_InteractionScannerComponent::StartScanTimer()
{
	if (!GetWorld())
	{
		return;
	}

	const float SafeInterval = (ScanInterval > 0.0f) ? ScanInterval : 0.05f;
	GetWorld()->GetTimerManager().SetTimer(
		ScanTimerHandle,
		this,
		&UDG_InteractionScannerComponent::PerformInteractionScan,
		SafeInterval,
		true
	);
	/*
	AActor* OwnerActor = GetOwner();
	if (!OwnerActor || !GetWorld())
	{
		return;
	}

	// Support attaching the scanner to either a Pawn/Character OR a PlayerController
	const APawn* OwnerPawn = Cast<APawn>(OwnerActor);
	const APlayerController* PC = OwnerPawn
		? Cast<APlayerController>(OwnerPawn->GetController())
		: Cast<APlayerController>(OwnerActor);

	if (!PC || !PC->IsLocalController())
	{
		return;
	}

	if (!OwnerPawn)
	{
		OwnerPawn = PC->GetPawn();
	}
	GetWorld()->GetTimerManager().SetTimer(
			ScanTimerHandle,
			this,
			&UDG_InteractionScannerComponent::PerformInteractionScan,
			ScanInterval,
			true
		);
	
	if (!GetWorld())
	{
		return;
	}
	
	// Avoid resetting the timer if it's already running
	if (!GetWorld()->GetTimerManager().IsTimerActive(ScanTimerHandle))
	{
		GetWorld()->GetTimerManager().SetTimer(
			ScanTimerHandle,
			this,
			&UDG_InteractionScannerComponent::PerformInteractionScan,
			ScanInterval,
			true
		);
	}*/
}

void UDG_InteractionScannerComponent::StopScanTimer()
{
	if (GetWorld())
	{
		GetWorld()->GetTimerManager().ClearTimer(ScanTimerHandle);
	}
}

void UDG_InteractionScannerComponent::ClearCurrentFocus()
{
	if (UDG_InteractableComponent* OldInteractable = CurrentInteractable.Get())
	{
		OldInteractable->NotifyEndFocus(GetOwner());
	}

	CurrentInteractable.Reset();
	CachedAvailableTags.Reset();

	TArray<FDG_InteractionOption> EmptyOptions;
	OnFocusedOptionsChanged.Broadcast(nullptr, EmptyOptions);
	OnFocusedInteractableChanged.Broadcast(nullptr);
}

void UDG_InteractionScannerComponent::PerformInteractionScan()
{
	if (!GetWorld())
	{
		return;
	}

	AActor* OwnerActor = GetOwner();
	APawn* OwnerPawn = Cast<APawn>(OwnerActor);
	if (!OwnerPawn)
	{
		return;
	}

	// Ensure the Pawn is actively possessed by a local PlayerController (skips unpossessed pawns and AI)
	if (bRequirePlayerPossession)
	{
		if (!OwnerPawn->IsPlayerControlled() || !OwnerPawn->IsLocallyControlled())
		{
			if (CurrentInteractable.IsValid())
			{
				ClearCurrentFocus();
			}
			return;
		}
	}

	FVector RayOrigin = FVector::ZeroVector;
	FVector ViewDirection = FVector::ForwardVector;
	bool bHasValidRay = false;

	const APlayerController* PC = Cast<APlayerController>(OwnerPawn->GetController());

	if (TraceMode == EDG_InteractionTraceMode::MouseCursor && PC)
	{
		// Deproject the 2D screen cursor into a 3D world ray
		if (PC->DeprojectMousePositionToWorld(RayOrigin, ViewDirection))
		{
			bHasValidRay = true;
		}
	}

	// Default / Fallback: Center of the player's camera view
	if (!bHasValidRay)
	{
		FRotator ViewRotation;
		if (PC)
		{
			PC->GetPlayerViewPoint(RayOrigin, ViewRotation);
		}
		else
		{
			OwnerPawn->GetActorEyesViewPoint(RayOrigin, ViewRotation);
		}
		ViewDirection = ViewRotation.Vector();
	}

	FVector StartLocation = RayOrigin;

	// Only apply character-plane culling in CameraCenter mode (in MouseCursor mode, you often want to click objects near the character)
	if (bStartTraceAtCharacterPlane && TraceMode == EDG_InteractionTraceMode::CameraCenter)
	{
		const FVector PlaneOrigin = OwnerActor->GetActorLocation() + (ViewDirection * CharacterPlaneForwardOffset);
		const FPlane CharacterPlane(PlaneOrigin, ViewDirection);

		const FVector RayFarPoint = RayOrigin + (ViewDirection * 10000.0f);
		const FVector IntersectionPoint = FMath::LinePlaneIntersection(RayOrigin, RayFarPoint, CharacterPlane);

		if (FVector::DotProduct(IntersectionPoint - RayOrigin, ViewDirection) > 0.0f)
		{
			StartLocation = IntersectionPoint;
		}
	}

	const FVector EndLocation = StartLocation + (ViewDirection * TraceDistance);

	FCollisionQueryParams QueryParams;
	QueryParams.AddIgnoredActor(OwnerActor);

	FHitResult HitResult;
	bool bHit = false;

	if (TraceRadius > 0.0f)
	{
		bHit = GetWorld()->SweepSingleByChannel(
			HitResult,
			StartLocation,
			EndLocation,
			FQuat::Identity,
			TraceChannel,
			FCollisionShape::MakeSphere(TraceRadius),
			QueryParams
		);
	}
	else
	{
		bHit = GetWorld()->LineTraceSingleByChannel(
			HitResult,
			StartLocation,
			EndLocation,
			TraceChannel,
			QueryParams
		);
	}

	UDG_InteractableComponent* NewInteractable = bHit ? ResolveInteractableFromHit(HitResult) : nullptr;
	UDG_InteractableComponent* OldInteractable = CurrentInteractable.Get();
	
#if ENABLE_DRAW_DEBUG
	if (bShowDebugTrace)
	{
		const float DrawLifeTime = (DebugDrawDuration > 0.0f) ? DebugDrawDuration : ScanInterval;
		const FColor TraceColor = NewInteractable ? FColor::Green : (bHit ? FColor::Yellow : FColor::Red);
		const FVector TraceEndPoint = bHit ? HitResult.Location : EndLocation;

		if (TraceRadius > 0.0f)
		{
			// Draw start sphere, end/impact sphere, and connecting line for SweepSingleByChannel
			DrawDebugSphere(GetWorld(), StartLocation, TraceRadius, 12, TraceColor, false, DrawLifeTime);
			DrawDebugSphere(GetWorld(), TraceEndPoint, TraceRadius, 12, TraceColor, false, DrawLifeTime);
			DrawDebugLine(GetWorld(), StartLocation, TraceEndPoint, TraceColor, false, DrawLifeTime);
		}
		else
		{
			DrawDebugLine(GetWorld(), StartLocation, TraceEndPoint, TraceColor, false, DrawLifeTime);
		}

		// Draw an impact point dot and the name of the matched Interactable component
		if (bHit)
		{
			DrawDebugPoint(GetWorld(), HitResult.ImpactPoint, 10.0f, TraceColor, false, DrawLifeTime);

			if (NewInteractable)
			{
				const FString DebugLabel = FString::Printf(TEXT("%s (%s)"), *NewInteractable->GetOwner()->GetName(), *NewInteractable->GetName());
				DrawDebugString(GetWorld(), HitResult.ImpactPoint + FVector(0.0f, 0.0f, 15.0f), DebugLabel, nullptr, FColor::Green, DrawLifeTime, true);
			}
		}
	}
#endif

	if (NewInteractable != OldInteractable)
	{
		// 1. Target changed completely
		if (OldInteractable)
		{
			OldInteractable->NotifyEndFocus(OwnerActor);
		}

		CurrentInteractable = NewInteractable;
		CachedAvailableTags.Reset();

		if (NewInteractable)
		{
			CachedAvailableTags = NewInteractable->GetAvailableInteractionTags(OwnerActor);
			NewInteractable->NotifyBeginFocus(OwnerActor);
			OnFocusedOptionsChanged.Broadcast(NewInteractable, NewInteractable->GetAvailableOptions(OwnerActor));
		}
		else
		{
			TArray<FDG_InteractionOption> EmptyOptions;
			OnFocusedOptionsChanged.Broadcast(nullptr, EmptyOptions);
		}

		OnFocusedInteractableChanged.Broadcast(NewInteractable);
	}
	else if (NewInteractable != nullptr)
	{
		// 2. Still looking at the SAME interactable: re-evaluate whether valid options changed
		const FGameplayTagContainer CurrentTags = NewInteractable->GetAvailableInteractionTags(OwnerActor);
		if (CurrentTags != CachedAvailableTags)
		{
			CachedAvailableTags = CurrentTags;

			// Re-notify the component (updates Child BP visuals/outlines) and HUD
			NewInteractable->NotifyBeginFocus(OwnerActor);
			OnFocusedOptionsChanged.Broadcast(NewInteractable, NewInteractable->GetAvailableOptions(OwnerActor));
		}
	}

}

UDG_InteractableComponent* UDG_InteractionScannerComponent::ResolveInteractableFromHit(const FHitResult& Hit) const
{
	AActor* HitActor = Hit.GetActor();
	if (!HitActor)
	{
		return nullptr;
	}

	TArray<UDG_InteractableComponent*> Interactables;
	HitActor->GetComponents<UDG_InteractableComponent>(Interactables);

	// 1. First pass: Look for an Interactable specifically assigned to the exact hitbox component we hit
	for (UDG_InteractableComponent* Comp : Interactables)
	{
		if (Comp && Comp->bIsInteractable && !Comp->TargetColliderName.IsNone() && Comp->MatchesHitComponent(Hit.GetComponent()))
		{
			return Comp;
		}
	}

	// 2. Fallback pass: Look for a general Interactable on the Actor (TargetColliderName == None)
	for (UDG_InteractableComponent* Comp : Interactables)
	{
		if (Comp && Comp->bIsInteractable && Comp->TargetColliderName.IsNone())
		{
			return Comp;
		}
	}

	return nullptr;
}

bool UDG_InteractionScannerComponent::TryInteractWithTag(FGameplayTag InteractionTag)
{
	UDG_InteractableComponent* Target = CurrentInteractable.Get();
	if (!Target || !InteractionTag.IsValid())
	{
		return false;
	}

	// Resolve Pawn even if the scanner is attached to a PlayerController
	AActor* OwnerActor = GetOwner();
	const APawn* OwnerPawn = Cast<APawn>(OwnerActor);
	if (!OwnerPawn)
	{
		if (const APlayerController* PC = Cast<APlayerController>(OwnerActor))
		{
			OwnerPawn = PC->GetPawn();
		}
	}
	AActor* InstigatorActor = OwnerPawn ? const_cast<APawn*>(OwnerPawn) : OwnerActor;

	if (!Target->CanInteractWithTag(InstigatorActor, InteractionTag))
	{
		return false;
	}

	// Find the matching interaction option to check HoldDuration (using InstigatorActor!)
	float RequiredHold = 0.0f;
	for (const FDG_InteractionOption& Option : Target->GetAvailableOptions(InstigatorActor))
	{
		if (Option.InteractionTag.MatchesTagExact(InteractionTag))
		{
			RequiredHold = Option.HoldDuration;
			break;
		}
	}

	// 1. Instant Interaction (HoldDuration <= 0)
	if (RequiredHold <= 0.0f)
	{
		ActiveInteractingComponent = Target;
		Server_RequestInteract(Target, InteractionTag);
		return true;
	}

	// 2. Hold Interaction (HoldDuration > 0)
	bIsHoldingInteraction = true;
	HoldElapsedTime = 0.0f;
	HoldTargetDuration = RequiredHold;
	ActiveHoldTag = InteractionTag;
	ActiveHoldComponent = Target;
	ActiveInteractingComponent = Target;
	
	OnInteractionHoldProgress.Broadcast(Target, InteractionTag, 0.0f);
	Target->NotifyHoldProgress(GetOwner(), InteractionTag, 0.0f, RequiredHold);

	if (GetWorld())
	{
		// Tick progress at ~60Hz (0.016s) for smooth UI radial progress bars
		GetWorld()->GetTimerManager().SetTimer(
			HoldTimerHandle,
			this,
			&UDG_InteractionScannerComponent::UpdateHoldInteraction,
			0.016f,
			true
		);
	}

	return true;
}

void UDG_InteractionScannerComponent::UpdateHoldInteraction()
{
	if (!bIsHoldingInteraction || !GetWorld())
	{
		CancelCurrentHold();
		return;
	}

	UDG_InteractableComponent* Target = ActiveHoldComponent.Get();
	if (!Target || !Target->CanInteractWithTag(GetOwner(), ActiveHoldTag))
	{
		CancelCurrentHold();
		return;
	}

	// Optional: Cancel if the player looked away from the object while holding
	if (bCancelHoldOnLookAway && CurrentInteractable.Get() != Target)
	{
		CancelCurrentHold();
		return;
	}

	HoldElapsedTime += 0.016f;
	const float Alpha = FMath::Clamp(HoldElapsedTime / HoldTargetDuration, 0.0f, 1.0f);
	const float Remaining = FMath::Max(0.0f, HoldTargetDuration - HoldElapsedTime);
	OnInteractionHoldProgress.Broadcast(Target, ActiveHoldTag, Alpha);
	Target->NotifyHoldProgress(GetOwner(), ActiveHoldTag, Alpha, Remaining);
	

	if (HoldElapsedTime >= HoldTargetDuration)
	{
		CompleteHoldInteraction();
	}
}

void UDG_InteractionScannerComponent::CompleteHoldInteraction()
{
	UDG_InteractableComponent* Target = ActiveHoldComponent.Get();
	const FGameplayTag CompletedTag = ActiveHoldTag;

	if (GetWorld())
	{
		GetWorld()->GetTimerManager().ClearTimer(HoldTimerHandle);
	}

	bIsHoldingInteraction = false;
	HoldElapsedTime = 0.0f;
	HoldTargetDuration = 0.0f;
	ActiveHoldTag = FGameplayTag();
	ActiveHoldComponent.Reset();

	if (Target)
	{
		Server_RequestInteract(Target, CompletedTag);
		OnInteractionHoldEnded.Broadcast(Target, CompletedTag, true);
	}
}

void UDG_InteractionScannerComponent::CancelCurrentHold()
{
	if (!bIsHoldingInteraction)
	{
		return;
	}

	UDG_InteractableComponent* Target = ActiveHoldComponent.Get();
	const FGameplayTag CanceledTag = ActiveHoldTag;

	if (GetWorld())
	{
		GetWorld()->GetTimerManager().ClearTimer(HoldTimerHandle);
	}

	bIsHoldingInteraction = false;
	HoldElapsedTime = 0.0f;
	HoldTargetDuration = 0.0f;
	ActiveHoldTag = FGameplayTag();
	ActiveHoldComponent.Reset();
	
	OnInteractionHoldProgress.Broadcast(Target, CanceledTag, 0.0f);
	if (Target)
	{
		Target->NotifyHoldProgress(GetOwner(), CanceledTag, 0.0f, 0.0f);
	}
	OnInteractionHoldEnded.Broadcast(Target, CanceledTag, false);
}

float UDG_InteractionScannerComponent::GetCurrentHoldProgress() const
{
	if (!bIsHoldingInteraction || HoldTargetDuration <= 0.0f)
	{
		return 0.0f;
	}
	return FMath::Clamp(HoldElapsedTime / HoldTargetDuration, 0.0f, 1.0f);
}

bool UDG_InteractionScannerComponent::TryReleaseInteractWithTag(FGameplayTag InteractionTag)
{
	bool bHandled = false;
	
	if (bIsHoldingInteraction && (!InteractionTag.IsValid() || ActiveHoldTag.MatchesTagExact(InteractionTag)))
	{
		CancelCurrentHold(); // Clears HoldTimerHandle, sets bIsHoldingInteraction = false, and broadcasts 0.0f progress!
		bHandled = true;
	}
	
	if (UDG_InteractableComponent* Target = ActiveInteractingComponent.Get())
	{
		ActiveInteractingComponent.Reset();
		Server_RequestReleaseInteract(Target, InteractionTag);
		bHandled = true;
	}

	return bHandled;
}

void UDG_InteractionScannerComponent::SetInteractionTraceMode(EDG_InteractionTraceMode NewMode)
{
	if (TraceMode != NewMode)
	{
		TraceMode = NewMode;

		// Immediately run a scan so hover highlights update on the exact frame the cursor appears/disappears
		if (IsActive())
		{
			PerformInteractionScan();
		}
	}
}

bool UDG_InteractionScannerComponent::Server_RequestInteract_Validate(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	return InteractionTag.IsValid();
}

void UDG_InteractionScannerComponent::Server_RequestInteract_Implementation(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	AActor* OwnerActor = GetOwner();
	if (!OwnerActor || !TargetComponent || !TargetComponent->GetOwner())
	{
		return;
	}

	// Server-side distance check to prevent clients from interacting across the map
	const float MaxAllowedDistance = TraceDistance + ServerValidationDistanceTolerance;
	const float ActualDistance = FVector::Dist(OwnerActor->GetActorLocation(), TargetComponent->GetOwner()->GetActorLocation());
	if (ActualDistance > MaxAllowedDistance)
	{
		return;
	}

	TargetComponent->ExecuteInteraction(OwnerActor, InteractionTag);
}

bool UDG_InteractionScannerComponent::Server_RequestReleaseInteract_Validate(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	return InteractionTag.IsValid();
}

void UDG_InteractionScannerComponent::Server_RequestReleaseInteract_Implementation(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	AActor* OwnerActor = GetOwner();
	if (!OwnerActor || !TargetComponent || !TargetComponent->GetOwner())
	{
		return;
	}

	TargetComponent->ReleaseInteraction(OwnerActor, InteractionTag);
}