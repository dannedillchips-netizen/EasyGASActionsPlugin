// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/DG_InteractableTargetInterface.h"

#ifdef EASYGASACTIONS_DG_InteractableTargetInterface_generated_h
#error "DG_InteractableTargetInterface.generated.h already included, missing '#pragma once' in DG_InteractableTargetInterface.h"
#endif
#define EASYGASACTIONS_DG_InteractableTargetInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UDG_InteractableComponent;
struct FDG_InteractionOption;
struct FGameplayTag;

// ********** Begin Interface UDG_InteractableTargetInterface **************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnAffiliatedHoldProgress_Implementation(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime) {}; \
	virtual void OnAffiliatedEndFocus_Implementation(AActor* Interactor, UDG_InteractableComponent* SourceInteractable) {}; \
	virtual void OnAffiliatedBeginFocus_Implementation(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, TArray<FDG_InteractionOption> const& AvailableOptions) {}; \
	virtual void OnAffiliatedInteractionReleased_Implementation(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag) {}; \
	virtual void OnAffiliatedInteracted_Implementation(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag) {}; \
	DECLARE_FUNCTION(execOnAffiliatedHoldProgress); \
	DECLARE_FUNCTION(execOnAffiliatedEndFocus); \
	DECLARE_FUNCTION(execOnAffiliatedBeginFocus); \
	DECLARE_FUNCTION(execOnAffiliatedInteractionReleased); \
	DECLARE_FUNCTION(execOnAffiliatedInteracted);


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UDG_InteractableTargetInterface_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableTargetInterface_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	EASYGASACTIONS_API UDG_InteractableTargetInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_InteractableTargetInterface(UDG_InteractableTargetInterface&&) = delete; \
	UDG_InteractableTargetInterface(const UDG_InteractableTargetInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(EASYGASACTIONS_API, UDG_InteractableTargetInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_InteractableTargetInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDG_InteractableTargetInterface) \
	virtual ~UDG_InteractableTargetInterface() = default;


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUDG_InteractableTargetInterface(); \
	friend struct ::Z_Construct_UClass_UDG_InteractableTargetInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_InteractableTargetInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_InteractableTargetInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_InteractableTargetInterface_NoRegister) \
	DECLARE_SERIALIZER(UDG_InteractableTargetInterface)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_GENERATED_UINTERFACE_BODY() \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IDG_InteractableTargetInterface() {} \
public: \
	typedef UDG_InteractableTargetInterface UClassType; \
	typedef IDG_InteractableTargetInterface ThisClass; \
	static void Execute_OnAffiliatedBeginFocus(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, TArray<FDG_InteractionOption> const& AvailableOptions); \
	static void Execute_OnAffiliatedEndFocus(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable); \
	static void Execute_OnAffiliatedHoldProgress(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime); \
	static void Execute_OnAffiliatedInteracted(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag); \
	static void Execute_OnAffiliatedInteractionReleased(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_9_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_CALLBACK_WRAPPERS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h_12_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_InteractableTargetInterface;

// ********** End Interface UDG_InteractableTargetInterface ****************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
