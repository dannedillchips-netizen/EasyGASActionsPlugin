// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_InteractableTargetInterface.h"
#include "DG_InteractableComponent.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_InteractableTargetInterface() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableComponent_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableTargetInterface();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableTargetInterface_NoRegister();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FDG_InteractionOption();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Interface UDG_InteractableTargetInterface Function OnAffiliatedBeginFocus ******
struct DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms
{
	AActor* Interactor;
	UDG_InteractableComponent* SourceInteractable;
	TArray<FDG_InteractionOption> AvailableOptions;
};
void IDG_InteractableTargetInterface::OnAffiliatedBeginFocus(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, TArray<FDG_InteractionOption> const& AvailableOptions)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnAffiliatedBeginFocus instead.");
}
static FName NAME_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus = FName(TEXT("OnAffiliatedBeginFocus"));
void IDG_InteractableTargetInterface::Execute_OnAffiliatedBeginFocus(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, TArray<FDG_InteractionOption> const& AvailableOptions)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_InteractableTargetInterface::StaticClass()));
	DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus);
	if (Func)
	{
		Parms.Interactor=std::move(Interactor);
		Parms.SourceInteractable=std::move(SourceInteractable);
		Parms.AvailableOptions=std::move(AvailableOptions);
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IDG_InteractableTargetInterface*)(O->GetNativeInterfaceAddress(UDG_InteractableTargetInterface::StaticClass())))
	{
		I->OnAffiliatedBeginFocus_Implementation(Interactor,SourceInteractable,AvailableOptions);
	}
}
struct Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Optional: Called when the player looks at the linked interactable\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
		{ "ToolTip", "Optional: Called when the player looks at the linked interactable" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AvailableOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAffiliatedBeginFocus constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceInteractable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AvailableOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AvailableOptions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAffiliatedBeginFocus constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAffiliatedBeginFocus Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_SourceInteractable = { "SourceInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms, SourceInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceInteractable_MetaData), NewProp_SourceInteractable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_AvailableOptions_Inner = { "AvailableOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_AvailableOptions = { "AvailableOptions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms, AvailableOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AvailableOptions_MetaData), NewProp_AvailableOptions_MetaData) }; // 3911444136
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_SourceInteractable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_AvailableOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::NewProp_AvailableOptions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::PropPointers) < 2048);
// ********** End Function OnAffiliatedBeginFocus Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableTargetInterface, nullptr, "OnAffiliatedBeginFocus", 	Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::PropPointers), 
sizeof(DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableTargetInterface_eventOnAffiliatedBeginFocus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_InteractableTargetInterface::execOnAffiliatedBeginFocus)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_SourceInteractable);
	P_GET_TARRAY_REF(FDG_InteractionOption,Z_Param_Out_AvailableOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAffiliatedBeginFocus_Implementation(Z_Param_Interactor,Z_Param_SourceInteractable,Z_Param_Out_AvailableOptions);
	P_NATIVE_END;
}
// ********** End Interface UDG_InteractableTargetInterface Function OnAffiliatedBeginFocus ********

// ********** Begin Interface UDG_InteractableTargetInterface Function OnAffiliatedEndFocus ********
struct DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms
{
	AActor* Interactor;
	UDG_InteractableComponent* SourceInteractable;
};
void IDG_InteractableTargetInterface::OnAffiliatedEndFocus(AActor* Interactor, UDG_InteractableComponent* SourceInteractable)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnAffiliatedEndFocus instead.");
}
static FName NAME_UDG_InteractableTargetInterface_OnAffiliatedEndFocus = FName(TEXT("OnAffiliatedEndFocus"));
void IDG_InteractableTargetInterface::Execute_OnAffiliatedEndFocus(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_InteractableTargetInterface::StaticClass()));
	DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_InteractableTargetInterface_OnAffiliatedEndFocus);
	if (Func)
	{
		Parms.Interactor=std::move(Interactor);
		Parms.SourceInteractable=std::move(SourceInteractable);
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IDG_InteractableTargetInterface*)(O->GetNativeInterfaceAddress(UDG_InteractableTargetInterface::StaticClass())))
	{
		I->OnAffiliatedEndFocus_Implementation(Interactor,SourceInteractable);
	}
}
struct Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Optional: Called when the player looks away from the linked interactable\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
		{ "ToolTip", "Optional: Called when the player looks away from the linked interactable" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAffiliatedEndFocus constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceInteractable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAffiliatedEndFocus constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAffiliatedEndFocus Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::NewProp_SourceInteractable = { "SourceInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms, SourceInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceInteractable_MetaData), NewProp_SourceInteractable_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::NewProp_SourceInteractable,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::PropPointers) < 2048);
// ********** End Function OnAffiliatedEndFocus Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableTargetInterface, nullptr, "OnAffiliatedEndFocus", 	Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::PropPointers), 
sizeof(DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableTargetInterface_eventOnAffiliatedEndFocus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_InteractableTargetInterface::execOnAffiliatedEndFocus)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_SourceInteractable);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAffiliatedEndFocus_Implementation(Z_Param_Interactor,Z_Param_SourceInteractable);
	P_NATIVE_END;
}
// ********** End Interface UDG_InteractableTargetInterface Function OnAffiliatedEndFocus **********

// ********** Begin Interface UDG_InteractableTargetInterface Function OnAffiliatedHoldProgress ****
struct DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms
{
	AActor* Interactor;
	UDG_InteractableComponent* SourceInteractable;
	FGameplayTag InteractionTag;
	float ProgressAlpha;
	float RemainingTime;
};
void IDG_InteractableTargetInterface::OnAffiliatedHoldProgress(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnAffiliatedHoldProgress instead.");
}
static FName NAME_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress = FName(TEXT("OnAffiliatedHoldProgress"));
void IDG_InteractableTargetInterface::Execute_OnAffiliatedHoldProgress(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_InteractableTargetInterface::StaticClass()));
	DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress);
	if (Func)
	{
		Parms.Interactor=std::move(Interactor);
		Parms.SourceInteractable=std::move(SourceInteractable);
		Parms.InteractionTag=std::move(InteractionTag);
		Parms.ProgressAlpha=std::move(ProgressAlpha);
		Parms.RemainingTime=std::move(RemainingTime);
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IDG_InteractableTargetInterface*)(O->GetNativeInterfaceAddress(UDG_InteractableTargetInterface::StaticClass())))
	{
		I->OnAffiliatedHoldProgress_Implementation(Interactor,SourceInteractable,InteractionTag,ProgressAlpha,RemainingTime);
	}
}
struct Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Optional: Called when the player does an old interact\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
		{ "ToolTip", "Optional: Called when the player does an old interact" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAffiliatedHoldProgress constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceInteractable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ProgressAlpha;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RemainingTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAffiliatedHoldProgress constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAffiliatedHoldProgress Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_SourceInteractable = { "SourceInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms, SourceInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceInteractable_MetaData), NewProp_SourceInteractable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_ProgressAlpha = { "ProgressAlpha", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms, ProgressAlpha), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_RemainingTime = { "RemainingTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms, RemainingTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_SourceInteractable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_ProgressAlpha,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::NewProp_RemainingTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::PropPointers) < 2048);
// ********** End Function OnAffiliatedHoldProgress Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableTargetInterface, nullptr, "OnAffiliatedHoldProgress", 	Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::PropPointers), 
sizeof(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableTargetInterface_eventOnAffiliatedHoldProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_InteractableTargetInterface::execOnAffiliatedHoldProgress)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_SourceInteractable);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_GET_PROPERTY(FFloatProperty,Z_Param_ProgressAlpha);
	P_GET_PROPERTY(FFloatProperty,Z_Param_RemainingTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAffiliatedHoldProgress_Implementation(Z_Param_Interactor,Z_Param_SourceInteractable,Z_Param_InteractionTag,Z_Param_ProgressAlpha,Z_Param_RemainingTime);
	P_NATIVE_END;
}
// ********** End Interface UDG_InteractableTargetInterface Function OnAffiliatedHoldProgress ******

// ********** Begin Interface UDG_InteractableTargetInterface Function OnAffiliatedInteracted ******
struct DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms
{
	AActor* Interactor;
	UDG_InteractableComponent* SourceInteractable;
	FGameplayTag InteractionTag;
};
void IDG_InteractableTargetInterface::OnAffiliatedInteracted(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnAffiliatedInteracted instead.");
}
static FName NAME_UDG_InteractableTargetInterface_OnAffiliatedInteracted = FName(TEXT("OnAffiliatedInteracted"));
void IDG_InteractableTargetInterface::Execute_OnAffiliatedInteracted(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_InteractableTargetInterface::StaticClass()));
	DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_InteractableTargetInterface_OnAffiliatedInteracted);
	if (Func)
	{
		Parms.Interactor=std::move(Interactor);
		Parms.SourceInteractable=std::move(SourceInteractable);
		Parms.InteractionTag=std::move(InteractionTag);
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IDG_InteractableTargetInterface*)(O->GetNativeInterfaceAddress(UDG_InteractableTargetInterface::StaticClass())))
	{
		I->OnAffiliatedInteracted_Implementation(Interactor,SourceInteractable,InteractionTag);
	}
}
struct Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Called on affiliated actors when the linked interactable is triggered\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
		{ "ToolTip", "Called on affiliated actors when the linked interactable is triggered" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAffiliatedInteracted constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceInteractable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAffiliatedInteracted constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAffiliatedInteracted Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_SourceInteractable = { "SourceInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms, SourceInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceInteractable_MetaData), NewProp_SourceInteractable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_SourceInteractable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::PropPointers) < 2048);
// ********** End Function OnAffiliatedInteracted Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableTargetInterface, nullptr, "OnAffiliatedInteracted", 	Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::PropPointers), 
sizeof(DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableTargetInterface_eventOnAffiliatedInteracted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_InteractableTargetInterface::execOnAffiliatedInteracted)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_SourceInteractable);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAffiliatedInteracted_Implementation(Z_Param_Interactor,Z_Param_SourceInteractable,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Interface UDG_InteractableTargetInterface Function OnAffiliatedInteracted ********

// ********** Begin Interface UDG_InteractableTargetInterface Function OnAffiliatedInteractionReleased 
struct DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms
{
	AActor* Interactor;
	UDG_InteractableComponent* SourceInteractable;
	FGameplayTag InteractionTag;
};
void IDG_InteractableTargetInterface::OnAffiliatedInteractionReleased(AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnAffiliatedInteractionReleased instead.");
}
static FName NAME_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased = FName(TEXT("OnAffiliatedInteractionReleased"));
void IDG_InteractableTargetInterface::Execute_OnAffiliatedInteractionReleased(UObject* O, AActor* Interactor, UDG_InteractableComponent* SourceInteractable, FGameplayTag InteractionTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_InteractableTargetInterface::StaticClass()));
	DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased);
	if (Func)
	{
		Parms.Interactor=std::move(Interactor);
		Parms.SourceInteractable=std::move(SourceInteractable);
		Parms.InteractionTag=std::move(InteractionTag);
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IDG_InteractableTargetInterface*)(O->GetNativeInterfaceAddress(UDG_InteractableTargetInterface::StaticClass())))
	{
		I->OnAffiliatedInteractionReleased_Implementation(Interactor,SourceInteractable,InteractionTag);
	}
}
struct Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Called on affiliated actors when the linked interactable is triggered\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
		{ "ToolTip", "Called on affiliated actors when the linked interactable is triggered" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAffiliatedInteractionReleased constinit property declarations *******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceInteractable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAffiliatedInteractionReleased constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAffiliatedInteractionReleased Property Definitions ******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_SourceInteractable = { "SourceInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms, SourceInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceInteractable_MetaData), NewProp_SourceInteractable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_SourceInteractable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::PropPointers) < 2048);
// ********** End Function OnAffiliatedInteractionReleased Property Definitions ********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableTargetInterface, nullptr, "OnAffiliatedInteractionReleased", 	Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::PropPointers), 
sizeof(DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableTargetInterface_eventOnAffiliatedInteractionReleased_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_InteractableTargetInterface::execOnAffiliatedInteractionReleased)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_SourceInteractable);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAffiliatedInteractionReleased_Implementation(Z_Param_Interactor,Z_Param_SourceInteractable,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Interface UDG_InteractableTargetInterface Function OnAffiliatedInteractionReleased 

// ********** Begin Interface UDG_InteractableTargetInterface **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_InteractableTargetInterface;
UClass* UDG_InteractableTargetInterface::GetPrivateStaticClass()
{
	using TClass = UDG_InteractableTargetInterface;
	if (!Z_Registration_Info_UClass_UDG_InteractableTargetInterface.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_InteractableTargetInterface"),
			Z_Registration_Info_UClass_UDG_InteractableTargetInterface.InnerSingleton,
			StaticRegisterNativesUDG_InteractableTargetInterface,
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
	return Z_Registration_Info_UClass_UDG_InteractableTargetInterface.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_InteractableTargetInterface_NoRegister()
{
	return UDG_InteractableTargetInterface::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_InteractableTargetInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableTargetInterface.h" },
	};
#endif // WITH_METADATA

// ********** Begin Interface UDG_InteractableTargetInterface constinit property declarations ******
// ********** End Interface UDG_InteractableTargetInterface constinit property declarations ********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("OnAffiliatedBeginFocus"), .Pointer = &IDG_InteractableTargetInterface::execOnAffiliatedBeginFocus },
		{ .NameUTF8 = UTF8TEXT("OnAffiliatedEndFocus"), .Pointer = &IDG_InteractableTargetInterface::execOnAffiliatedEndFocus },
		{ .NameUTF8 = UTF8TEXT("OnAffiliatedHoldProgress"), .Pointer = &IDG_InteractableTargetInterface::execOnAffiliatedHoldProgress },
		{ .NameUTF8 = UTF8TEXT("OnAffiliatedInteracted"), .Pointer = &IDG_InteractableTargetInterface::execOnAffiliatedInteracted },
		{ .NameUTF8 = UTF8TEXT("OnAffiliatedInteractionReleased"), .Pointer = &IDG_InteractableTargetInterface::execOnAffiliatedInteractionReleased },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedBeginFocus, "OnAffiliatedBeginFocus" }, // 3858180476
		{ &Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedEndFocus, "OnAffiliatedEndFocus" }, // 675949236
		{ &Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedHoldProgress, "OnAffiliatedHoldProgress" }, // 1106605375
		{ &Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteracted, "OnAffiliatedInteracted" }, // 1574292613
		{ &Z_Construct_UFunction_UDG_InteractableTargetInterface_OnAffiliatedInteractionReleased, "OnAffiliatedInteractionReleased" }, // 1607047142
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IDG_InteractableTargetInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_InteractableTargetInterface_Statics
UObject* (*const Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::ClassParams = {
	&UDG_InteractableTargetInterface::StaticClass,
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
	0x000840A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::Class_MetaDataParams)
};
void UDG_InteractableTargetInterface::StaticRegisterNativesUDG_InteractableTargetInterface()
{
	UClass* Class = UDG_InteractableTargetInterface::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_InteractableTargetInterface()
{
	if (!Z_Registration_Info_UClass_UDG_InteractableTargetInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_InteractableTargetInterface.OuterSingleton, Z_Construct_UClass_UDG_InteractableTargetInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_InteractableTargetInterface.OuterSingleton;
}
UDG_InteractableTargetInterface::UDG_InteractableTargetInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_InteractableTargetInterface);
// ********** End Interface UDG_InteractableTargetInterface ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_InteractableTargetInterface, UDG_InteractableTargetInterface::StaticClass, TEXT("UDG_InteractableTargetInterface"), &Z_Registration_Info_UClass_UDG_InteractableTargetInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_InteractableTargetInterface), 1773737033U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h__Script_EasyGASActions_4185306191{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableTargetInterface_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
