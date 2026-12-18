// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/DG_InteractionScannerComponent.h"

#ifdef EASYGASACTIONS_DG_InteractionScannerComponent_generated_h
#error "DG_InteractionScannerComponent.generated.h already included, missing '#pragma once' in DG_InteractionScannerComponent.h"
#endif
#define EASYGASACTIONS_DG_InteractionScannerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UDG_InteractableComponent;
enum class EDG_InteractionTraceMode : uint8;
struct FDG_InteractionOption;
struct FGameplayTag;

// ********** Begin Delegate FDG_OnFocusedInteractableChanged **************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_14_DELEGATE \
EASYGASACTIONS_API void FDG_OnFocusedInteractableChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusedInteractableChanged, UDG_InteractableComponent* NewInteractable);


// ********** End Delegate FDG_OnFocusedInteractableChanged ****************************************

// ********** Begin Delegate FDG_OnInteractionHoldProgress *****************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_30_DELEGATE \
EASYGASACTIONS_API void FDG_OnInteractionHoldProgress_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractionHoldProgress, UDG_InteractableComponent* Interactable, FGameplayTag InteractionTag, float ProgressAlpha);


// ********** End Delegate FDG_OnInteractionHoldProgress *******************************************

// ********** Begin Delegate FDG_OnInteractionHoldStateChanged *************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_37_DELEGATE \
EASYGASACTIONS_API void FDG_OnInteractionHoldStateChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractionHoldStateChanged, UDG_InteractableComponent* Interactable, FGameplayTag InteractionTag, bool bCompleted);


// ********** End Delegate FDG_OnInteractionHoldStateChanged ***************************************

// ********** Begin Delegate FDG_OnFocusedOptionsChanged *******************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_42_DELEGATE \
EASYGASACTIONS_API void FDG_OnFocusedOptionsChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusedOptionsChanged, UDG_InteractableComponent* Interactable, TArray<FDG_InteractionOption> const& AvailableOptions);


// ********** End Delegate FDG_OnFocusedOptionsChanged *********************************************

// ********** Begin Class UDG_InteractionScannerComponent ******************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool Server_RequestReleaseInteract_Validate(UDG_InteractableComponent* , FGameplayTag ); \
	virtual void Server_RequestReleaseInteract_Implementation(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag); \
	virtual bool Server_RequestInteract_Validate(UDG_InteractableComponent* , FGameplayTag ); \
	virtual void Server_RequestInteract_Implementation(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag); \
	DECLARE_FUNCTION(execServer_RequestReleaseInteract); \
	DECLARE_FUNCTION(execServer_RequestInteract); \
	DECLARE_FUNCTION(execCancelCurrentHold); \
	DECLARE_FUNCTION(execGetCurrentHoldRemainingTime); \
	DECLARE_FUNCTION(execGetCurrentHoldElapsedTime); \
	DECLARE_FUNCTION(execGetCurrentHoldProgress); \
	DECLARE_FUNCTION(execIsHoldingInteraction); \
	DECLARE_FUNCTION(execTryReleaseInteractWithTag); \
	DECLARE_FUNCTION(execTryInteractWithTag); \
	DECLARE_FUNCTION(execGetCurrentInteractable); \
	DECLARE_FUNCTION(execSetInteractionTraceMode);


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UDG_InteractionScannerComponent_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionScannerComponent_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDG_InteractionScannerComponent(); \
	friend struct ::Z_Construct_UClass_UDG_InteractionScannerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_InteractionScannerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_InteractionScannerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_InteractionScannerComponent_NoRegister) \
	DECLARE_SERIALIZER(UDG_InteractionScannerComponent)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_InteractionScannerComponent(UDG_InteractionScannerComponent&&) = delete; \
	UDG_InteractionScannerComponent(const UDG_InteractionScannerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDG_InteractionScannerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_InteractionScannerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UDG_InteractionScannerComponent) \
	NO_API virtual ~UDG_InteractionScannerComponent();


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_45_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_CALLBACK_WRAPPERS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_INCLASS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h_48_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_InteractionScannerComponent;

// ********** End Class UDG_InteractionScannerComponent ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h

// ********** Begin Enum EDG_InteractionTraceMode **************************************************
#define FOREACH_ENUM_EDG_INTERACTIONTRACEMODE(op) \
	op(EDG_InteractionTraceMode::CameraCenter) \
	op(EDG_InteractionTraceMode::MouseCursor) 

enum class EDG_InteractionTraceMode : uint8;
template<> struct TIsUEnumClass<EDG_InteractionTraceMode> { enum { Value = true }; };
template<> EASYGASACTIONS_NON_ATTRIBUTED_API UEnum* StaticEnum<EDG_InteractionTraceMode>();
// ********** End Enum EDG_InteractionTraceMode ****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
