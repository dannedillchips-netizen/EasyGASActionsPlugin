// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_AbilityInputFunctionLibrary.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_AbilityInputFunctionLibrary() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputFunctionLibrary();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDG_AbilityInputFunctionLibrary Function GetAbilityInputAxis1D ***********
struct Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics
{
	struct DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms
	{
		const UGameplayAbility* Ability;
		FGameplayTag InputTag;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "DefaultToSelf", "Ability" },
		{ "HidePin", "Ability" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAbilityInputAxis1D constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAbilityInputAxis1D constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAbilityInputAxis1D Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_Ability = { "Ability", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms, Ability), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ability_MetaData), NewProp_Ability_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_Ability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::PropPointers) < 2048);
// ********** End Function GetAbilityInputAxis1D Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, nullptr, "GetAbilityInputAxis1D", 	Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis1D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityInputFunctionLibrary::execGetAbilityInputAxis1D)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_Ability);
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UDG_AbilityInputFunctionLibrary::GetAbilityInputAxis1D(Z_Param_Ability,Z_Param_InputTag);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityInputFunctionLibrary Function GetAbilityInputAxis1D *************

// ********** Begin Class UDG_AbilityInputFunctionLibrary Function GetAbilityInputAxis2D ***********
struct Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics
{
	struct DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms
	{
		const UGameplayAbility* Ability;
		FGameplayTag InputTag;
		FVector2D ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "Comment", "// Explicit-Tag nodes (1 InputTag pin in Blueprint)\n" },
		{ "DefaultToSelf", "Ability" },
		{ "HidePin", "Ability" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
		{ "ToolTip", "Explicit-Tag nodes (1 InputTag pin in Blueprint)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAbilityInputAxis2D constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAbilityInputAxis2D constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAbilityInputAxis2D Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_Ability = { "Ability", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms, Ability), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ability_MetaData), NewProp_Ability_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_Ability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::PropPointers) < 2048);
// ********** End Function GetAbilityInputAxis2D Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, nullptr, "GetAbilityInputAxis2D", 	Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14822401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::DG_AbilityInputFunctionLibrary_eventGetAbilityInputAxis2D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityInputFunctionLibrary::execGetAbilityInputAxis2D)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_Ability);
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector2D*)Z_Param__Result=UDG_AbilityInputFunctionLibrary::GetAbilityInputAxis2D(Z_Param_Ability,Z_Param_InputTag);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityInputFunctionLibrary Function GetAbilityInputAxis2D *************

// ********** Begin Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputAxis1D ****
struct Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics
{
	struct DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis1D_Parms
	{
		const UGameplayAbility* Ability;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "DefaultToSelf", "Ability" },
		{ "HidePin", "Ability" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentAbilityInputAxis1D constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ability;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentAbilityInputAxis1D constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentAbilityInputAxis1D Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::NewProp_Ability = { "Ability", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis1D_Parms, Ability), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ability_MetaData), NewProp_Ability_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis1D_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::NewProp_Ability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentAbilityInputAxis1D Property Definitions ***********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, nullptr, "GetCurrentAbilityInputAxis1D", 	Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis1D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis1D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputAxis1D)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_Ability);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputAxis1D(Z_Param_Ability);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputAxis1D ******

// ********** Begin Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputAxis2D ****
struct Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics
{
	struct DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis2D_Parms
	{
		const UGameplayAbility* Ability;
		FVector2D ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "Comment", "// Zero-Tag nodes (0 input pins in Blueprint)\n" },
		{ "DefaultToSelf", "Ability" },
		{ "HidePin", "Ability" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
		{ "ToolTip", "Zero-Tag nodes (0 input pins in Blueprint)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentAbilityInputAxis2D constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentAbilityInputAxis2D constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentAbilityInputAxis2D Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::NewProp_Ability = { "Ability", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis2D_Parms, Ability), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ability_MetaData), NewProp_Ability_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis2D_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::NewProp_Ability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentAbilityInputAxis2D Property Definitions ***********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, nullptr, "GetCurrentAbilityInputAxis2D", 	Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis2D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14822401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputAxis2D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputAxis2D)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_Ability);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector2D*)Z_Param__Result=UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputAxis2D(Z_Param_Ability);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputAxis2D ******

// ********** Begin Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputTag *******
struct Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics
{
	struct DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputTag_Parms
	{
		const UGameplayAbility* Ability;
		FGameplayTag ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "Comment", "// Returns the Input/Interaction tag assigned to the calling ability's spec (0 input pins in Blueprint)\n" },
		{ "DefaultToSelf", "Ability" },
		{ "HidePin", "Ability" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
		{ "ToolTip", "Returns the Input/Interaction tag assigned to the calling ability's spec (0 input pins in Blueprint)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentAbilityInputTag constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentAbilityInputTag constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentAbilityInputTag Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::NewProp_Ability = { "Ability", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputTag_Parms, Ability), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ability_MetaData), NewProp_Ability_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::NewProp_Ability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentAbilityInputTag Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, nullptr, "GetCurrentAbilityInputTag", 	Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::DG_AbilityInputFunctionLibrary_eventGetCurrentAbilityInputTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputTag)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_Ability);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTag*)Z_Param__Result=UDG_AbilityInputFunctionLibrary::GetCurrentAbilityInputTag(Z_Param_Ability);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityInputFunctionLibrary Function GetCurrentAbilityInputTag *********

// ********** Begin Class UDG_AbilityInputFunctionLibrary ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary;
UClass* UDG_AbilityInputFunctionLibrary::GetPrivateStaticClass()
{
	using TClass = UDG_AbilityInputFunctionLibrary;
	if (!Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_AbilityInputFunctionLibrary"),
			Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.InnerSingleton,
			StaticRegisterNativesUDG_AbilityInputFunctionLibrary,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_NoRegister()
{
	return UDG_AbilityInputFunctionLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Input/DG_AbilityInputFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputFunctionLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_AbilityInputFunctionLibrary constinit property declarations **********
// ********** End Class UDG_AbilityInputFunctionLibrary constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAbilityInputAxis1D"), .Pointer = &UDG_AbilityInputFunctionLibrary::execGetAbilityInputAxis1D },
		{ .NameUTF8 = UTF8TEXT("GetAbilityInputAxis2D"), .Pointer = &UDG_AbilityInputFunctionLibrary::execGetAbilityInputAxis2D },
		{ .NameUTF8 = UTF8TEXT("GetCurrentAbilityInputAxis1D"), .Pointer = &UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputAxis1D },
		{ .NameUTF8 = UTF8TEXT("GetCurrentAbilityInputAxis2D"), .Pointer = &UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputAxis2D },
		{ .NameUTF8 = UTF8TEXT("GetCurrentAbilityInputTag"), .Pointer = &UDG_AbilityInputFunctionLibrary::execGetCurrentAbilityInputTag },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis1D, "GetAbilityInputAxis1D" }, // 2815240164
		{ &Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetAbilityInputAxis2D, "GetAbilityInputAxis2D" }, // 2655389425
		{ &Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis1D, "GetCurrentAbilityInputAxis1D" }, // 343797662
		{ &Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputAxis2D, "GetCurrentAbilityInputAxis2D" }, // 3861758407
		{ &Z_Construct_UFunction_UDG_AbilityInputFunctionLibrary_GetCurrentAbilityInputTag, "GetCurrentAbilityInputTag" }, // 95743798
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_AbilityInputFunctionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics
UObject* (*const Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::ClassParams = {
	&UDG_AbilityInputFunctionLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::Class_MetaDataParams)
};
void UDG_AbilityInputFunctionLibrary::StaticRegisterNativesUDG_AbilityInputFunctionLibrary()
{
	UClass* Class = UDG_AbilityInputFunctionLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_AbilityInputFunctionLibrary()
{
	if (!Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.OuterSingleton, Z_Construct_UClass_UDG_AbilityInputFunctionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary.OuterSingleton;
}
UDG_AbilityInputFunctionLibrary::UDG_AbilityInputFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_AbilityInputFunctionLibrary);
UDG_AbilityInputFunctionLibrary::~UDG_AbilityInputFunctionLibrary() {}
// ********** End Class UDG_AbilityInputFunctionLibrary ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_AbilityInputFunctionLibrary, UDG_AbilityInputFunctionLibrary::StaticClass, TEXT("UDG_AbilityInputFunctionLibrary"), &Z_Registration_Info_UClass_UDG_AbilityInputFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_AbilityInputFunctionLibrary), 3665653709U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h__Script_EasyGASActions_2399802337{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputFunctionLibrary_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
