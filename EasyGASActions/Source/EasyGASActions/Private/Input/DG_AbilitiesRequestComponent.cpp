// Fill out your copyright notice in the Description page of Project Settings.


#include "DG_AbilitiesRequestComponent.h"

#include "AbilitySystemBlueprintLibrary.h"
#include "AbilitySystemComponent.h"
#include "Abilities/GameplayAbility.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "AbilityActionSettings.h"
#include "EnhancedInputComponent.h"
#include "GameplayPrediction.h"


#include "GameFramework/PlayerController.h"

// Sets default values for this component's properties
UDG_AbilitiesRequestComponent::UDG_AbilitiesRequestComponent()
{
	bAutoActivate = true;
}

// Called when the game starts
void UDG_AbilitiesRequestComponent::BeginPlay()
{
	Super::BeginPlay();

	AActor* OwnerActor = GetOwner();
	if (!OwnerActor)
	{
		return;
	}

	//Checks for AbilitySystemComponent, disable component if missing
	if (!GetAbilitySystemComponent())
	{
		UE_LOG(LogTemp, Error, TEXT("%s on %s could not find an AbilitySystemComponent! Disabling component."),
			*GetName(), *OwnerActor->GetName());

		Deactivate();
		return;
	}

	//Grants default abilities from the Data Table
	GrantDefaultAbilities();

	//Handle Input Setup based on whether a Controller is already possessing this Pawn
	APawn* OwnerPawn = Cast<APawn>(OwnerActor);
	if (!OwnerPawn)
	{
		UE_LOG(LogTemp, Warning, TEXT("%s must be attached to a Pawn or Character to bind inputs."), *GetName());
		return;
	}

	if (OwnerPawn->GetController())
	{
		// Case A: Controller is already valid right now -> bind immediately!
		SetupSelfContainedInput();
	}
	else
	{
		// Case B: Controller isn't assigned yet -> listen for possession to happen
		OwnerPawn->ReceiveControllerChangedDelegate.AddDynamic(this, &UDG_AbilitiesRequestComponent::OnControllerChanged);
	}
}

void UDG_AbilitiesRequestComponent::OnControllerChanged(APawn* Pawn, AController* OldController, AController* NewController)
{
	// Ignore if there is no new controller (e.g., the Pawn was unpossessed) or if we already bound inputs
	if (!Pawn || !NewController || bInputsBound)
	{
		return;
	}

	// Now that NewController is valid, set up and push our DedicatedInputComponent
	SetupSelfContainedInput();

	// Clean up: Once bound, remove this listener so it doesn't fire again
	if (bInputsBound)
	{
		Pawn->ReceiveControllerChangedDelegate.RemoveDynamic(this, &UDG_AbilitiesRequestComponent::OnControllerChanged);
	}
}

void UDG_AbilitiesRequestComponent::SetupSelfContainedInput()
{
	if (bInputsBound || !DefaultAbilityInputDataTable)
	{
		return;
	}

	APawn* OwnerPawn = Cast<APawn>(GetOwner());
	if (!OwnerPawn)
	{
		return;
	}

	APlayerController* PC = Cast<APlayerController>(OwnerPawn->GetController());
	if (!PC || !PC->IsLocalController())
	{
		return;
	}

	// Create a dedicated EnhancedInputComponent owned by the PlayerController
	UEnhancedInputComponent* NewInputComp = NewObject<UEnhancedInputComponent>(PC);
	NewInputComp->RegisterComponent();

	// Bind your Data Table rows to this new InputComponent
	BindAbilityInputs(NewInputComp);

	// Push it onto the PlayerController's input stack so it receives all Enhanced Input events!
	PC->PushInputComponent(NewInputComp);
}

UAbilitySystemComponent* UDG_AbilitiesRequestComponent::GetAbilitySystemComponent()
{
	// If we don't have it cached yet, find and store it
	if (!AbilitySystemComponent)
	{
		if (AActor* OwnerActor = GetOwner())
		{
			AbilitySystemComponent = UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(OwnerActor);
		}
	}

	return AbilitySystemComponent;
}

void UDG_AbilitiesRequestComponent::GrantDefaultAbilities()
{
	if (!GetOwner() || !GetOwner()->HasAuthority())
	{
		return;
	}
	if (!AbilitySystemComponent || !DefaultAbilityInputDataTable)
	{
		UE_LOG(LogTemp, Warning, TEXT("%s: Missing AbilitySystemComponent or DefaultAbilityInputDataTable."), *GetName());
		return;
	}
	// 2. Pull all rows from the Data Table
	TArray<FAbilityActionSettings*> AllRows;
	DefaultAbilityInputDataTable->GetAllRows<FAbilityActionSettings>(TEXT("GrantDefaultAbilities"), AllRows);

	// 3. Loop through each row and grant the ability
	for (const FAbilityActionSettings* Row : AllRows)
	{
		if (!Row || !Row->DefaultAbilityClass)
		{
			continue;
		}

		// Create the ability spec (Level 1, no legacy InputID needed since we use tags)
		FGameplayAbilitySpec AbilitySpec(Row->DefaultAbilityClass, 1, INDEX_NONE, GetOwner());

		// Attach the InputTag dynamically so we can trigger and swap it at runtime!
		if (Row->InputTag.IsValid())
		{
			AbilitySpec.GetDynamicSpecSourceTags().AddTag(Row->InputTag);
		}

		// Grant the ability to the ASC
		AbilitySystemComponent->GiveAbility(AbilitySpec);
	}
	
}

/////Inputs/////
void UDG_AbilitiesRequestComponent::BindAbilityInputs(UEnhancedInputComponent* EnhancedInputComponent)
{
    if (bInputsBound || !EnhancedInputComponent || !DefaultAbilityInputDataTable)
    {
        return;
    }

    TArray<FAbilityActionSettings*> AllRows;
    DefaultAbilityInputDataTable->GetAllRows<FAbilityActionSettings>(TEXT("BindAbilityInputs"), AllRows);

    for (const FAbilityActionSettings* Row : AllRows)
    {
        if (!Row || !Row->InputAction || !Row->InputTag.IsValid())
        {
            continue;
        }
    	
    	
    	//Always bind Press & Release for every input (Boolean AND Axis)
    	EnhancedInputComponent->BindAction(
			Row->InputAction,
			ETriggerEvent::Started,
			this,
			&UDG_AbilitiesRequestComponent::OnAbilityInputPressed,
			Row->InputTag
		);

    	EnhancedInputComponent->BindAction(
			Row->InputAction,
			ETriggerEvent::Completed,
			this,
			&UDG_AbilitiesRequestComponent::OnAbilityInputReleased,
			Row->InputTag
		);

    	EnhancedInputComponent->BindAction(
			Row->InputAction,
			ETriggerEvent::Canceled,
			this,
			&UDG_AbilitiesRequestComponent::OnAbilityInputReleased,
			Row->InputTag
		);

    	//If it's an Axis input, also cache the live FInputActionValue
    	if (Row->InputAction->ValueType != EInputActionValueType::Boolean)
    	{
    		EnhancedInputComponent->BindAction(
				Row->InputAction,
				ETriggerEvent::Triggered,
				this,
				&UDG_AbilitiesRequestComponent::OnAbilityInputAxis,
				Row->InputTag
			);

    		EnhancedInputComponent->BindAction(
				Row->InputAction,
				ETriggerEvent::Completed,
				this,
				&UDG_AbilitiesRequestComponent::OnAbilityInputAxis,
				Row->InputTag
			);
    	}
    }
	
	bInputsBound = true;
}

void UDG_AbilitiesRequestComponent::OnAbilityInputPressed(FGameplayTag InputTag)
{
	if (!IsActive() || !InputTag.IsValid())
	{
		return;
	}

	// If this specific input is currently blocked (e.g., mid-dodge or short stun), buffer it
	if (IsInputTagBlocked(InputTag))
	{
		BufferInputTag(InputTag);
		return;
	}

	UAbilitySystemComponent* ASC = GetAbilitySystemComponent();
	if (!ASC)
	{
		return;
	}

	EnsureAbilityEndedDelegateBound(ASC);
	FScopedAbilityListLock ActiveScopeLock(*ASC);

	// 1. Find the highest-priority ability spec matching this InputTag
	FGameplayAbilitySpec* BestSpec = nullptr;
	int32 HighestPriority = TNumericLimits<int32>::Lowest();

	for (FGameplayAbilitySpec& AbilitySpec : ASC->GetActivatableAbilities())
	{
		const bool bMatchesTag = AbilitySpec.GetDynamicSpecSourceTags().HasTagExact(InputTag)
			|| (AbilitySpec.Ability && AbilitySpec.Ability->GetAssetTags().HasTagExact(InputTag));

		if (bMatchesTag && AbilitySpec.InputID >= HighestPriority)
		{
			HighestPriority = AbilitySpec.InputID;
			BestSpec = &AbilitySpec;
		}
	}

	// 2. Activate or forward InputPressed to the winning spec
	if (BestSpec)
	{
		BestSpec->InputPressed = true;

		if (BestSpec->IsActive())
		{
			FScopedPredictionWindow ScopedPrediction(ASC, ASC->ScopedPredictionKey.IsValidForMorePrediction());
			ASC->AbilitySpecInputPressed(*BestSpec);

			const FPredictionKey ActivationPredictionKey = BestSpec->GetPrimaryInstance()
				? BestSpec->GetPrimaryInstance()->GetCurrentActivationInfo().GetActivationPredictionKey()
				: FPredictionKey();

			ASC->InvokeReplicatedEvent(
				EAbilityGenericReplicatedEvent::InputPressed,
				BestSpec->Handle,
				ActivationPredictionKey,
				ASC->ScopedPredictionKey
			);

			// If this ability doesn't retrigger while already active, buffer the press so it chains when it ends!
			if (BestSpec->Ability)
			{
				BufferInputTag(InputTag);
			}
		}
		else
		{
			const bool bActivated = ASC->TryActivateAbility(BestSpec->Handle);
			if (!bActivated)
			{
				BufferInputTag(InputTag);
			}
		}
	}
}

void UDG_AbilitiesRequestComponent::OnAbilityInputReleased(FGameplayTag InputTag)
{
	if (!InputTag.IsValid())
	{
		return;
	}

	UAbilitySystemComponent* ASC = GetAbilitySystemComponent();
	if (!ASC)
	{
		return;
	}

	FScopedAbilityListLock ActiveScopeLock(*ASC);

	for (FGameplayAbilitySpec& Spec : ASC->GetActivatableAbilities())
	{
		if (Spec.GetDynamicSpecSourceTags().HasTagExact(InputTag) || (Spec.Ability && Spec.Ability->GetAssetTags().HasTagExact(InputTag)))
		{
			Spec.InputPressed = false;

			if (Spec.IsActive())
			{
				// 1. Trigger local Wait Input Release tasks on the Client immediately
				ASC->AbilityLocalInputReleased(Spec.InputID);

				// 2. Replicate InputReleased to the Server if we are a Client
				if (!ASC->IsOwnerActorAuthoritative())
				{
					ASC->ServerSetReplicatedEvent(
						EAbilityGenericReplicatedEvent::InputReleased,
						Spec.Handle,
						Spec.ActivationInfo.GetActivationPredictionKey(),
						ASC->ScopedPredictionKey
					);
				}
			}
		}
	}
}

//Axis

void UDG_AbilitiesRequestComponent::OnAbilityInputAxis(const FInputActionValue& Value, FGameplayTag InputTag)
{
	if (!InputTag.IsValid()|| IsInputTagBlocked(InputTag))
	{
		return;
	}

	// Store the latest axis value (zeroes out automatically on Completed)
	AxisInputValues.Add(InputTag, Value);

	// Optional: If an interrupting ability (like a Dash or Stun) canceled GA_Move while WASD is still held,
	// this seamlessly resumes GA_Move as soon as the Dash/Stun finishes!
	if (Value.IsNonZero())
	{
		OnAbilityInputPressed(InputTag);
	}
}

FVector2D UDG_AbilitiesRequestComponent::GetAbilityInputAxis2D_Implementation(FGameplayTag InputTag) const
{
	if (const FInputActionValue* Found = AxisInputValues.Find(InputTag))
	{
		return Found->Get<FVector2D>();
	}
	return FVector2D::ZeroVector;
}

float UDG_AbilitiesRequestComponent::GetAbilityInputAxis1D_Implementation(FGameplayTag InputTag) const
{
	if (const FInputActionValue* Found = AxisInputValues.Find(InputTag))
	{
		return Found->Get<float>();
	}
	return 0.0f;
}

//Blocked

void UDG_AbilitiesRequestComponent::AddBlockedInputTags(const FGameplayTagContainer& TagsToBlock)
{
	for (const FGameplayTag& Tag : TagsToBlock)
	{
		if (Tag.IsValid())
		{
			BlockedInputTagCounts.FindOrAdd(Tag) += 1;
		}
	}

	// Zero out cached axis values for any blocked axis tags immediately
	for (auto& Pair : AxisInputValues)
	{
		if (IsInputTagBlocked(Pair.Key))
		{
			Pair.Value = FInputActionValue();
		}
	}
}

void UDG_AbilitiesRequestComponent::RemoveBlockedInputTags(const FGameplayTagContainer& TagsToUnblock)
{
	for (const FGameplayTag& Tag : TagsToUnblock)
	{
		if (int32* Count = BlockedInputTagCounts.Find(Tag))
		{
			*Count -= 1;
			if (*Count <= 0)
			{
				BlockedInputTagCounts.Remove(Tag);
			}
		}
	}
}

bool UDG_AbilitiesRequestComponent::IsInputTagBlocked(FGameplayTag InputTag) const
{
	if (!InputTag.IsValid() || BlockedInputTagCounts.IsEmpty())
	{
		return false;
	}

	// Supports hierarchical blocking (e.g., blocking "Ability.Input" blocks "Ability.Input.Primary")
	for (const auto& Pair : BlockedInputTagCounts)
	{
		if (Pair.Value > 0 && InputTag.MatchesTag(Pair.Key))
		{
			return true;
		}
	}

	return false;
}

//Buffer

void UDG_AbilitiesRequestComponent::EnsureAbilityEndedDelegateBound(UAbilitySystemComponent* ASC)
{
	if (ASC && !bBoundToAbilityEnded)
	{
		ASC->OnAbilityEnded.AddUObject(this, &UDG_AbilitiesRequestComponent::HandleAbilityEnded);
		bBoundToAbilityEnded = true;
	}
}

void UDG_AbilitiesRequestComponent::BufferInputTag(FGameplayTag InputTag)
{
	if (InputBufferDuration <= 0.0f || !InputTag.IsValid() || !GetWorld())
	{
		return;
	}

	// Ignore axis inputs so holding WASD doesn't overwrite a buffered Jump or Attack
	if (AxisInputValues.Contains(InputTag))
	{
		return;
	}

	BufferedInputTag = InputTag;
	BufferedInputExpireTime = GetWorld()->GetTimeSeconds() + static_cast<double>(InputBufferDuration);
}

void UDG_AbilitiesRequestComponent::ClearInputBuffer()
{
	BufferedInputTag = FGameplayTag();
	BufferedInputExpireTime = 0.0;
}

void UDG_AbilitiesRequestComponent::HandleAbilityEnded(const FAbilityEndedData& EndedData)
{
	if (!BufferedInputTag.IsValid() || !GetWorld())
	{
		return;
	}
	
	const double CurrentTime = GetWorld()->GetTimeSeconds();
	if (CurrentTime > BufferedInputExpireTime)
	{
		// Buffer expired before the active ability finished
		ClearInputBuffer();
		return;
	}

	// Consume the buffered tag first (prevents infinite recursion if activation fails again)
	const FGameplayTag TagToTrigger = BufferedInputTag;
	ClearInputBuffer();

	OnAbilityInputPressed(TagToTrigger);
}