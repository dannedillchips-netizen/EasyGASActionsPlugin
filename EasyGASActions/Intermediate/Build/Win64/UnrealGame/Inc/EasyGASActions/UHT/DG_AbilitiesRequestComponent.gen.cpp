// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_AbilitiesRequestComponent.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_AbilitiesRequestComponent() {}

// ********** Begin Cross Module References ********************************************************
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilitiesRequestComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilitiesRequestComponent_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDG_AbilitiesRequestComponent Function AddBlockedInputTags ***************
struct Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics
{
	struct DG_AbilitiesRequestComponent_eventAddBlockedInputTags_Parms
	{
		FGameplayTagContainer TagsToBlock;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Blocking" },
		{ "Comment", "//Blocked Inputs\n" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
		{ "ToolTip", "Blocked Inputs" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TagsToBlock_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddBlockedInputTags constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_TagsToBlock;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddBlockedInputTags constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddBlockedInputTags Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::NewProp_TagsToBlock = { "TagsToBlock", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilitiesRequestComponent_eventAddBlockedInputTags_Parms, TagsToBlock), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TagsToBlock_MetaData), NewProp_TagsToBlock_MetaData) }; // 3438578166
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::NewProp_TagsToBlock,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::PropPointers) < 2048);
// ********** End Function AddBlockedInputTags Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilitiesRequestComponent, nullptr, "AddBlockedInputTags", 	Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::DG_AbilitiesRequestComponent_eventAddBlockedInputTags_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::DG_AbilitiesRequestComponent_eventAddBlockedInputTags_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilitiesRequestComponent::execAddBlockedInputTags)
{
	P_GET_STRUCT_REF(FGameplayTagContainer,Z_Param_Out_TagsToBlock);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddBlockedInputTags(Z_Param_Out_TagsToBlock);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilitiesRequestComponent Function AddBlockedInputTags *****************

// ********** Begin Class UDG_AbilitiesRequestComponent Function ClearInputBuffer ******************
struct Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input Buffer" },
		{ "Comment", "// Manually clear any currently buffered input (useful on death or stagger)\n" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
		{ "ToolTip", "Manually clear any currently buffered input (useful on death or stagger)" },
	};
#endif // WITH_METADATA

// ********** Begin Function ClearInputBuffer constinit property declarations **********************
// ********** End Function ClearInputBuffer constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilitiesRequestComponent, nullptr, "ClearInputBuffer", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilitiesRequestComponent::execClearInputBuffer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearInputBuffer();
	P_NATIVE_END;
}
// ********** End Class UDG_AbilitiesRequestComponent Function ClearInputBuffer ********************

// ********** Begin Class UDG_AbilitiesRequestComponent Function IsInputTagBlocked *****************
struct Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics
{
	struct DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms
	{
		FGameplayTag InputTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Blocking" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsInputTagBlocked constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsInputTagBlocked constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsInputTagBlocked Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms), &Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::PropPointers) < 2048);
// ********** End Function IsInputTagBlocked Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilitiesRequestComponent, nullptr, "IsInputTagBlocked", 	Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::DG_AbilitiesRequestComponent_eventIsInputTagBlocked_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilitiesRequestComponent::execIsInputTagBlocked)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInputTagBlocked(Z_Param_InputTag);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilitiesRequestComponent Function IsInputTagBlocked *******************

// ********** Begin Class UDG_AbilitiesRequestComponent Function RemoveBlockedInputTags ************
struct Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics
{
	struct DG_AbilitiesRequestComponent_eventRemoveBlockedInputTags_Parms
	{
		FGameplayTagContainer TagsToUnblock;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Blocking" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TagsToUnblock_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemoveBlockedInputTags constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_TagsToUnblock;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemoveBlockedInputTags constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemoveBlockedInputTags Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::NewProp_TagsToUnblock = { "TagsToUnblock", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilitiesRequestComponent_eventRemoveBlockedInputTags_Parms, TagsToUnblock), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TagsToUnblock_MetaData), NewProp_TagsToUnblock_MetaData) }; // 3438578166
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::NewProp_TagsToUnblock,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::PropPointers) < 2048);
// ********** End Function RemoveBlockedInputTags Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilitiesRequestComponent, nullptr, "RemoveBlockedInputTags", 	Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::DG_AbilitiesRequestComponent_eventRemoveBlockedInputTags_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::DG_AbilitiesRequestComponent_eventRemoveBlockedInputTags_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilitiesRequestComponent::execRemoveBlockedInputTags)
{
	P_GET_STRUCT_REF(FGameplayTagContainer,Z_Param_Out_TagsToUnblock);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveBlockedInputTags(Z_Param_Out_TagsToUnblock);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilitiesRequestComponent Function RemoveBlockedInputTags **************

// ********** Begin Class UDG_AbilitiesRequestComponent ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent;
UClass* UDG_AbilitiesRequestComponent::GetPrivateStaticClass()
{
	using TClass = UDG_AbilitiesRequestComponent;
	if (!Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_AbilitiesRequestComponent"),
			Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.InnerSingleton,
			StaticRegisterNativesUDG_AbilitiesRequestComponent,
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
	return Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_AbilitiesRequestComponent_NoRegister()
{
	return UDG_AbilitiesRequestComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Input/DG_AbilitiesRequestComponent.h" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAbilityInputDataTable_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
		{ "RowType", "/Script/Interaction.AbilityActionSettings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputBufferDuration_MetaData[] = {
		{ "Category", "Abilities|Input Buffer" },
		{ "ClampMin", "0.0" },
		{ "Comment", "//Buffer\n// How long (in seconds) a blocked/failed button press stays queued before expiring (0 = disabled)\n" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
		{ "ToolTip", "Buffer\n How long (in seconds) a blocked/failed button press stays queued before expiring (0 = disabled)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "Comment", "// Cached reference to the owner's ASC\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilitiesRequestComponent.h" },
		{ "ToolTip", "Cached reference to the owner's ASC" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_AbilitiesRequestComponent constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultAbilityInputDataTable;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InputBufferDuration;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_AbilitiesRequestComponent constinit property declarations **************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddBlockedInputTags"), .Pointer = &UDG_AbilitiesRequestComponent::execAddBlockedInputTags },
		{ .NameUTF8 = UTF8TEXT("ClearInputBuffer"), .Pointer = &UDG_AbilitiesRequestComponent::execClearInputBuffer },
		{ .NameUTF8 = UTF8TEXT("IsInputTagBlocked"), .Pointer = &UDG_AbilitiesRequestComponent::execIsInputTagBlocked },
		{ .NameUTF8 = UTF8TEXT("RemoveBlockedInputTags"), .Pointer = &UDG_AbilitiesRequestComponent::execRemoveBlockedInputTags },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_AbilitiesRequestComponent_AddBlockedInputTags, "AddBlockedInputTags" }, // 3022296897
		{ &Z_Construct_UFunction_UDG_AbilitiesRequestComponent_ClearInputBuffer, "ClearInputBuffer" }, // 226366967
		{ &Z_Construct_UFunction_UDG_AbilitiesRequestComponent_IsInputTagBlocked, "IsInputTagBlocked" }, // 2148482438
		{ &Z_Construct_UFunction_UDG_AbilitiesRequestComponent_RemoveBlockedInputTags, "RemoveBlockedInputTags" }, // 3948473623
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_AbilitiesRequestComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics

// ********** Begin Class UDG_AbilitiesRequestComponent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_DefaultAbilityInputDataTable = { "DefaultAbilityInputDataTable", nullptr, (EPropertyFlags)0x0114000000010015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_AbilitiesRequestComponent, DefaultAbilityInputDataTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAbilityInputDataTable_MetaData), NewProp_DefaultAbilityInputDataTable_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_InputBufferDuration = { "InputBufferDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_AbilitiesRequestComponent, InputBufferDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputBufferDuration_MetaData), NewProp_InputBufferDuration_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_AbilitiesRequestComponent, AbilitySystemComponent), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_DefaultAbilityInputDataTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_InputBufferDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::NewProp_AbilitySystemComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_AbilitiesRequestComponent Property Definitions *************************
UObject* (*const Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister, (int32)VTABLE_OFFSET(UDG_AbilitiesRequestComponent, IDG_AbilityInputInterface), false },  // 3501197533
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::ClassParams = {
	&UDG_AbilitiesRequestComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::Class_MetaDataParams)
};
void UDG_AbilitiesRequestComponent::StaticRegisterNativesUDG_AbilitiesRequestComponent()
{
	UClass* Class = UDG_AbilitiesRequestComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_AbilitiesRequestComponent()
{
	if (!Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.OuterSingleton, Z_Construct_UClass_UDG_AbilitiesRequestComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_AbilitiesRequestComponent);
UDG_AbilitiesRequestComponent::~UDG_AbilitiesRequestComponent() {}
// ********** End Class UDG_AbilitiesRequestComponent **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilitiesRequestComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_AbilitiesRequestComponent, UDG_AbilitiesRequestComponent::StaticClass, TEXT("UDG_AbilitiesRequestComponent"), &Z_Registration_Info_UClass_UDG_AbilitiesRequestComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_AbilitiesRequestComponent), 3846335677U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilitiesRequestComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilitiesRequestComponent_h__Script_EasyGASActions_2356619555{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilitiesRequestComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilitiesRequestComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
