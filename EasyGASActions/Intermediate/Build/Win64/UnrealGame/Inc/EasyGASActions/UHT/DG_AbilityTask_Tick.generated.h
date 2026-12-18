// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Abilities/DG_AbilityTask_Tick.h"

#ifdef EASYGASACTIONS_DG_AbilityTask_Tick_generated_h
#error "DG_AbilityTask_Tick.generated.h already included, missing '#pragma once' in DG_AbilityTask_Tick.h"
#endif
#define EASYGASACTIONS_DG_AbilityTask_Tick_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UDG_AbilityTask_Tick;
class UGameplayAbility;

// ********** Begin Delegate FOnAbilityTickDelegate ************************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_8_DELEGATE \
EASYGASACTIONS_API void FOnAbilityTickDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnAbilityTickDelegate, float DeltaTime);


// ********** End Delegate FOnAbilityTickDelegate **************************************************

// ********** Begin Class UDG_AbilityTask_Tick *****************************************************
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAbilityTick);


struct Z_Construct_UClass_UDG_AbilityTask_Tick_Statics;
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister();

#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDG_AbilityTask_Tick(); \
	friend struct ::Z_Construct_UClass_UDG_AbilityTask_Tick_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend EASYGASACTIONS_API UClass* ::Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister(); \
public: \
	DECLARE_CLASS2(UDG_AbilityTask_Tick, UAbilityTask, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/EasyGASActions"), Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister) \
	DECLARE_SERIALIZER(UDG_AbilityTask_Tick)


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UDG_AbilityTask_Tick(UDG_AbilityTask_Tick&&) = delete; \
	UDG_AbilityTask_Tick(const UDG_AbilityTask_Tick&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDG_AbilityTask_Tick); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDG_AbilityTask_Tick); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UDG_AbilityTask_Tick) \
	NO_API virtual ~UDG_AbilityTask_Tick();


#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_10_PROLOG
#define FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_INCLASS_NO_PURE_DECLS \
	FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UDG_AbilityTask_Tick;

// ********** End Class UDG_AbilityTask_Tick *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
