// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Input/DG_AbilityInputFunctionLibrary.h"

#ifdef EASYGASACTIONS_DG_AbilityInputFunctionLibrary_generated_h
#error "DG_AbilityInputFunctionLibrary.generated.h already included, missing '#pragma once' in DG_AbilityInputFunctionLibrary.h"
#endif
#define EASYGASACTIONS_DG_AbilityInputFunctionLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UGameplayAbility;
struct FGameplayTag;

// ********** Begin Class UDG_AbilityInputFunctionLibrary ******************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCurrentAbilityInputTag); \
	DECLARE_FUNCTION(execGetAbilityInputAxis1D); \
	DECLARE_FUNCTION(execGetAbilityInputAxis2D); \
	DECLARE_FUNCTION(execGetCurrentAbilityInputAxis1D); \
	DECLARE_FUNCTION(execGetCurrentAbilityInputAxis2D);


struct Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDG_AbilityInputFunctionLibrary(); \
	friend struct ::Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_AbilityInputFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_NoRegister) \
	DECLARE_SERIALIZER(UDG_AbilityInputFunctionLibrary)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDG_AbilityInputFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_AbilityInputFunctionLibrary(UDG_AbilityInputFunctionLibrary&&) = delete; \
	UDG_AbilityInputFunctionLibrary(const UDG_AbilityInputFunctionLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDG_AbilityInputFunctionLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_AbilityInputFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDG_AbilityInputFunctionLibrary) \
	NO_API virtual ~UDG_AbilityInputFunctionLibrary();


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_10_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_INCLASS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_AbilityInputFunctionLibrary;

// ********** End Class UDG_AbilityInputFunctionLibrary ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
