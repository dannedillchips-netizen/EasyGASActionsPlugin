// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/DG_InteractableComponent.h"

#ifdef EASYGASACTIONS_DG_InteractableComponent_generated_h
#error "DG_InteractableComponent.generated.h already included, missing '#pragma once' in DG_InteractableComponent.h"
#endif
#define EASYGASACTIONS_DG_InteractableComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
struct FDG_InteractionOption;
struct FGameplayTag;
struct FGameplayTagContainer;

// ********** Begin Class UDG_InteractionPresentationData ******************************************
struct Z_Construct_UClass_UDG_InteractionPresentationData_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDG_InteractionPresentationData(); \
	friend struct ::Z_Construct_UClass_UDG_InteractionPresentationData_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_InteractionPresentationData, UPrimaryDataAsset, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister) \
	DECLARE_SERIALIZER(UDG_InteractionPresentationData)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDG_InteractionPresentationData(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_InteractionPresentationData(UDG_InteractionPresentationData&&) = delete; \
	UDG_InteractionPresentationData(const UDG_InteractionPresentationData&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDG_InteractionPresentationData); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_InteractionPresentationData); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDG_InteractionPresentationData) \
	NO_API virtual ~UDG_InteractionPresentationData();


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_18_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_21_INCLASS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_InteractionPresentationData;

// ********** End Class UDG_InteractionPresentationData ********************************************

// ********** Begin ScriptStruct FDG_InteractionOption *********************************************
struct Z_Construct_UScriptStruct_FDG_InteractionOption_Statics;
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_27_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FDG_InteractionOption_Statics; \
	EASYGASACTIONS_API static class UScriptStruct* StaticStruct();


struct FDG_InteractionOption;
// ********** End ScriptStruct FDG_InteractionOption ***********************************************

// ********** Begin Delegate FDG_OnInteractedSignature *********************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_66_DELEGATE \
EASYGASACTIONS_API void FDG_OnInteractedSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractedSignature, AActor* Interactor, FGameplayTag InteractionTag);


// ********** End Delegate FDG_OnInteractedSignature ***********************************************

// ********** Begin Delegate FDG_OnFocusChangedSignature *******************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_67_DELEGATE \
EASYGASACTIONS_API void FDG_OnFocusChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusChangedSignature, AActor* Interactor, TArray<FDG_InteractionOption> const& AvailableOptions);


// ********** End Delegate FDG_OnFocusChangedSignature *********************************************

// ********** Begin Delegate FDG_OnInteractableHoldProgressSignature *******************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_74_DELEGATE \
EASYGASACTIONS_API void FDG_OnInteractableHoldProgressSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractableHoldProgressSignature, AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime);


// ********** End Delegate FDG_OnInteractableHoldProgressSignature *********************************

// ********** Begin Class UDG_InteractableComponent ************************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void Multicast_NotifyReleased_Implementation(AActor* Interactor, FGameplayTag InteractionTag); \
	virtual void Multicast_NotifyInteracted_Implementation(AActor* Interactor, FGameplayTag InteractionTag); \
	virtual void HandleHoldProgress_Implementation(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime); \
	virtual void HandleInteractionReleased_Implementation(AActor* Interactor, FGameplayTag InteractionTag); \
	virtual void HandleInteracted_Implementation(AActor* Interactor, FGameplayTag InteractionTag); \
	virtual void HandleEndFocus_Implementation(AActor* Interactor); \
	virtual void HandleBeginFocus_Implementation(AActor* Interactor, TArray<FDG_InteractionOption> const& AvailableOptions); \
	DECLARE_FUNCTION(execMulticast_NotifyReleased); \
	DECLARE_FUNCTION(execMulticast_NotifyInteracted); \
	DECLARE_FUNCTION(execGetOwnerColliderNames); \
	DECLARE_FUNCTION(execRemoveAffiliatedActorForTag); \
	DECLARE_FUNCTION(execAddAffiliatedActorForTag); \
	DECLARE_FUNCTION(execHandleHoldProgress); \
	DECLARE_FUNCTION(execReleaseInteraction); \
	DECLARE_FUNCTION(execExecuteInteraction); \
	DECLARE_FUNCTION(execGetAvailableInteractionTags); \
	DECLARE_FUNCTION(execGetAvailableOptions); \
	DECLARE_FUNCTION(execCanInteractWithTag); \
	DECLARE_FUNCTION(execHandleInteractionReleased); \
	DECLARE_FUNCTION(execHandleInteracted); \
	DECLARE_FUNCTION(execHandleEndFocus); \
	DECLARE_FUNCTION(execHandleBeginFocus); \
	DECLARE_FUNCTION(execGetHoldDurationForTag);


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UDG_InteractableComponent_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableComponent_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDG_InteractableComponent(); \
	friend struct ::Z_Construct_UClass_UDG_InteractableComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_InteractableComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_InteractableComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_InteractableComponent_NoRegister) \
	DECLARE_SERIALIZER(UDG_InteractableComponent)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_InteractableComponent(UDG_InteractableComponent&&) = delete; \
	UDG_InteractableComponent(const UDG_InteractableComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDG_InteractableComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_InteractableComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UDG_InteractableComponent) \
	NO_API virtual ~UDG_InteractableComponent();


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_77_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_CALLBACK_WRAPPERS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_INCLASS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h_80_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_InteractableComponent;

// ********** End Class UDG_InteractableComponent **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
