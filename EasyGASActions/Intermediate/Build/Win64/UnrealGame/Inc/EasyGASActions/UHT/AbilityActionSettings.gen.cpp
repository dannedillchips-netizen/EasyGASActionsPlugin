// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilityActionSettings.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAbilityActionSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FAbilityActionSettings();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FAbilityActionSettings ********************************************
struct Z_Construct_UScriptStruct_FAbilityActionSettings_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FAbilityActionSettings); }
	static inline consteval int16 GetStructAlignment() { return alignof(FAbilityActionSettings); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Input/AbilityActionSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "Category", "Input" },
		{ "Comment", "// The Enhanced Input Action asset (e.g., IA_PrimaryAction)\n" },
		{ "ModuleRelativePath", "Public/Input/AbilityActionSettings.h" },
		{ "ToolTip", "The Enhanced Input Action asset (e.g., IA_PrimaryAction)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputTag_MetaData[] = {
		{ "Categories", "InputTag" },
		{ "Category", "Input" },
		{ "Comment", "// The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)\n" },
		{ "ModuleRelativePath", "Public/Input/AbilityActionSettings.h" },
		{ "ToolTip", "The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAbilityClass_MetaData[] = {
		{ "Category", "Ability" },
		{ "Comment", "// The default Gameplay Ability granted for this input slot\n" },
		{ "ModuleRelativePath", "Public/Input/AbilityActionSettings.h" },
		{ "ToolTip", "The default Gameplay Ability granted for this input slot" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FAbilityActionSettings constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DefaultAbilityClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FAbilityActionSettings constinit property declarations **************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAbilityActionSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FAbilityActionSettings_Statics
static_assert(std::is_polymorphic<FAbilityActionSettings>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FAbilityActionSettings cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAbilityActionSettings;
class UScriptStruct* FAbilityActionSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FAbilityActionSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FAbilityActionSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAbilityActionSettings, (UObject*)Z_Construct_UPackage__Script_EasyGASActions(), TEXT("AbilityActionSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FAbilityActionSettings.OuterSingleton;
	}

// ********** Begin ScriptStruct FAbilityActionSettings Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAbilityActionSettings, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAbilityActionSettings, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputTag_MetaData), NewProp_InputTag_MetaData) }; // 517357616
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_DefaultAbilityClass = { "DefaultAbilityClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAbilityActionSettings, DefaultAbilityClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAbilityClass_MetaData), NewProp_DefaultAbilityClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewProp_DefaultAbilityClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FAbilityActionSettings Property Definitions *************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"AbilityActionSettings",
	Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::PropPointers),
	sizeof(FAbilityActionSettings),
	alignof(FAbilityActionSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAbilityActionSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FAbilityActionSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAbilityActionSettings.InnerSingleton, Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FAbilityActionSettings.InnerSingleton);
}
// ********** End ScriptStruct FAbilityActionSettings **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_AbilityActionSettings_h__Script_EasyGASActions_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAbilityActionSettings::StaticStruct, Z_Construct_UScriptStruct_FAbilityActionSettings_Statics::NewStructOps, TEXT("AbilityActionSettings"),&Z_Registration_Info_UScriptStruct_FAbilityActionSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAbilityActionSettings), 4187940665U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_AbilityActionSettings_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_AbilityActionSettings_h__Script_EasyGASActions_3583762602{
	TEXT("/Script/EasyGASActions"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_AbilityActionSettings_h__Script_EasyGASActions_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_AbilityActionSettings_h__Script_EasyGASActions_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
