// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilityActionOverride.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAbilityActionOverride() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FAbilityActionOverride();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FAbilityActionOverride ********************************************
struct Z_Construct_UScriptStruct_FAbilityActionOverride_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FAbilityActionOverride); }
	static inline consteval int16 GetStructAlignment() { return alignof(FAbilityActionOverride); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Abilities/AbilityActionOverride.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputTag_MetaData[] = {
		{ "Categories", "InputTag" },
		{ "Category", "Input" },
		{ "Comment", "// The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)\n" },
		{ "ModuleRelativePath", "Public/Abilities/AbilityActionOverride.h" },
		{ "ToolTip", "The tag used to link the input to the ability at runtime (e.g., InputTag.Ability.Primary)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAbilityClass_MetaData[] = {
		{ "Category", "Ability" },
		{ "Comment", "// The default Gameplay Ability granted for this input slot\n" },
		{ "ModuleRelativePath", "Public/Abilities/AbilityActionOverride.h" },
		{ "ToolTip", "The default Gameplay Ability granted for this input slot" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FAbilityActionOverride constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DefaultAbilityClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FAbilityActionOverride constinit property declarations **************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAbilityActionOverride>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FAbilityActionOverride_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAbilityActionOverride;
class UScriptStruct* FAbilityActionOverride::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FAbilityActionOverride.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FAbilityActionOverride.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAbilityActionOverride, (UObject*)Z_Construct_UPackage__Script_EasyGASActions(), TEXT("AbilityActionOverride"));
	}
	return Z_Registration_Info_UScriptStruct_FAbilityActionOverride.OuterSingleton;
	}

// ********** Begin ScriptStruct FAbilityActionOverride Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAbilityActionOverride, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputTag_MetaData), NewProp_InputTag_MetaData) }; // 517357616
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::NewProp_DefaultAbilityClass = { "DefaultAbilityClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAbilityActionOverride, DefaultAbilityClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAbilityClass_MetaData), NewProp_DefaultAbilityClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::NewProp_DefaultAbilityClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FAbilityActionOverride Property Definitions *************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
	nullptr,
	&NewStructOps,
	"AbilityActionOverride",
	Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::PropPointers),
	sizeof(FAbilityActionOverride),
	alignof(FAbilityActionOverride),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAbilityActionOverride()
{
	if (!Z_Registration_Info_UScriptStruct_FAbilityActionOverride.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAbilityActionOverride.InnerSingleton, Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FAbilityActionOverride.InnerSingleton);
}
// ********** End ScriptStruct FAbilityActionOverride **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_AbilityActionOverride_h__Script_EasyGASActions_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAbilityActionOverride::StaticStruct, Z_Construct_UScriptStruct_FAbilityActionOverride_Statics::NewStructOps, TEXT("AbilityActionOverride"),&Z_Registration_Info_UScriptStruct_FAbilityActionOverride, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAbilityActionOverride), 1525749601U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_AbilityActionOverride_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_AbilityActionOverride_h__Script_EasyGASActions_3592885731{
	TEXT("/Script/EasyGASActions"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_AbilityActionOverride_h__Script_EasyGASActions_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_AbilityActionOverride_h__Script_EasyGASActions_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
