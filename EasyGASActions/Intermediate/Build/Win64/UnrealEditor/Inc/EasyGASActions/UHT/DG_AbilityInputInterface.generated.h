// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Input/DG_AbilityInputInterface.h"

#ifdef EASYGASACTIONS_DG_AbilityInputInterface_generated_h
#error "DG_AbilityInputInterface.generated.h already included, missing '#pragma once' in DG_AbilityInputInterface.h"
#endif
#define EASYGASACTIONS_DG_AbilityInputInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGameplayTag;

// ********** Begin Interface UDG_AbilityInputInterface ********************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual float GetAbilityInputAxis1D_Implementation(FGameplayTag InputTag) const { return 0; }; \
	virtual FVector2D GetAbilityInputAxis2D_Implementation(FGameplayTag InputTag) const { return FVector2D(ForceInit); }; \
	DECLARE_FUNCTION(execGetAbilityInputAxis1D); \
	DECLARE_FUNCTION(execGetAbilityInputAxis2D);


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UDG_AbilityInputInterface_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	EASYGASACTIONS_API UDG_AbilityInputInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_AbilityInputInterface(UDG_AbilityInputInterface&&) = delete; \
	UDG_AbilityInputInterface(const UDG_AbilityInputInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(EASYGASACTIONS_API, UDG_AbilityInputInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_AbilityInputInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDG_AbilityInputInterface) \
	virtual ~UDG_AbilityInputInterface() = default;


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUDG_AbilityInputInterface(); \
	friend struct ::Z_Construct_UClass_UDG_AbilityInputInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_AbilityInputInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister) \
	DECLARE_SERIALIZER(UDG_AbilityInputInterface)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_GENERATED_UINTERFACE_BODY() \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IDG_AbilityInputInterface() {} \
public: \
	typedef UDG_AbilityInputInterface UClassType; \
	typedef IDG_AbilityInputInterface ThisClass; \
	static float Execute_GetAbilityInputAxis1D(const UObject* O, FGameplayTag InputTag); \
	static FVector2D Execute_GetAbilityInputAxis2D(const UObject* O, FGameplayTag InputTag); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_8_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_CALLBACK_WRAPPERS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_AbilityInputInterface;

// ********** End Interface UDG_AbilityInputInterface **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
