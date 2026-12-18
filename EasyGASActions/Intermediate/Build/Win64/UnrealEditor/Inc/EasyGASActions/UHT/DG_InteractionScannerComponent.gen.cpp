// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_InteractionScannerComponent.h"
#include "DG_InteractableComponent.h"
#include "GameplayTagContainer.h"
#include "UObject/CoreNet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_InteractionScannerComponent() {}

// ********** Begin Cross Module References ********************************************************
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableComponent_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionScannerComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionScannerComponent_NoRegister();
EASYGASACTIONS_API UEnum* Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FDG_InteractionOption();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_ECollisionChannel();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FDG_OnFocusedInteractableChanged **************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms
	{
		UDG_InteractableComponent* NewInteractable;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewInteractable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnFocusedInteractableChanged constinit property declarations ******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewInteractable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnFocusedInteractableChanged constinit property declarations ********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnFocusedInteractableChanged Property Definitions *****************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::NewProp_NewInteractable = { "NewInteractable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms, NewInteractable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewInteractable_MetaData), NewProp_NewInteractable_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::NewProp_NewInteractable,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnFocusedInteractableChanged Property Definitions *******************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnFocusedInteractableChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnFocusedInteractableChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusedInteractableChanged, UDG_InteractableComponent* NewInteractable)
{
	struct _Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms
	{
		UDG_InteractableComponent* NewInteractable;
	};
	_Script_EasyGASActions_eventDG_OnFocusedInteractableChanged_Parms Parms;
	Parms.NewInteractable=NewInteractable;
	DG_OnFocusedInteractableChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnFocusedInteractableChanged ****************************************

// ********** Begin Enum EDG_InteractionTraceMode **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDG_InteractionTraceMode;
static UEnum* EDG_InteractionTraceMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDG_InteractionTraceMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDG_InteractionTraceMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode, (UObject*)Z_Construct_UPackage__Script_EasyGASActions(), TEXT("EDG_InteractionTraceMode"));
	}
	return Z_Registration_Info_UEnum_EDG_InteractionTraceMode.OuterSingleton;
}
template<> EASYGASACTIONS_NON_ATTRIBUTED_API UEnum* StaticEnum<EDG_InteractionTraceMode>()
{
	return EDG_InteractionTraceMode_StaticEnum();
}
struct Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "CameraCenter.Comment", "// Traces straight out from the player's camera / crosshair (1st/3rd person)\n" },
		{ "CameraCenter.DisplayName", "Camera Center" },
		{ "CameraCenter.Name", "EDG_InteractionTraceMode::CameraCenter" },
		{ "CameraCenter.ToolTip", "Traces straight out from the player's camera / crosshair (1st/3rd person)" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "MouseCursor.Comment", "// Traces from the camera through the 2D mouse cursor position on screen\n" },
		{ "MouseCursor.DisplayName", "Mouse Cursor" },
		{ "MouseCursor.Name", "EDG_InteractionTraceMode::MouseCursor" },
		{ "MouseCursor.ToolTip", "Traces from the camera through the 2D mouse cursor position on screen" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDG_InteractionTraceMode::CameraCenter", (int64)EDG_InteractionTraceMode::CameraCenter },
		{ "EDG_InteractionTraceMode::MouseCursor", (int64)EDG_InteractionTraceMode::MouseCursor },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions,
	nullptr,
	"EDG_InteractionTraceMode",
	"EDG_InteractionTraceMode",
	Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode()
{
	if (!Z_Registration_Info_UEnum_EDG_InteractionTraceMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDG_InteractionTraceMode.InnerSingleton, Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDG_InteractionTraceMode.InnerSingleton;
}
// ********** End Enum EDG_InteractionTraceMode ****************************************************

// ********** Begin Delegate FDG_OnInteractionHoldProgress *****************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms
	{
		UDG_InteractableComponent* Interactable;
		FGameplayTag InteractionTag;
		float ProgressAlpha;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// 0.0 to 1.0\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "0.0 to 1.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnInteractionHoldProgress constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ProgressAlpha;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnInteractionHoldProgress constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnInteractionHoldProgress Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_Interactable = { "Interactable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms, Interactable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactable_MetaData), NewProp_Interactable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_ProgressAlpha = { "ProgressAlpha", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms, ProgressAlpha), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_Interactable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::NewProp_ProgressAlpha,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnInteractionHoldProgress Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnInteractionHoldProgress__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnInteractionHoldProgress_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractionHoldProgress, UDG_InteractableComponent* Interactable, FGameplayTag InteractionTag, float ProgressAlpha)
{
	struct _Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms
	{
		UDG_InteractableComponent* Interactable;
		FGameplayTag InteractionTag;
		float ProgressAlpha;
	};
	_Script_EasyGASActions_eventDG_OnInteractionHoldProgress_Parms Parms;
	Parms.Interactable=Interactable;
	Parms.InteractionTag=InteractionTag;
	Parms.ProgressAlpha=ProgressAlpha;
	DG_OnInteractionHoldProgress.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnInteractionHoldProgress *******************************************

// ********** Begin Delegate FDG_OnInteractionHoldStateChanged *************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms
	{
		UDG_InteractableComponent* Interactable;
		FGameplayTag InteractionTag;
		bool bCompleted;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// true if hold finished, false if canceled/released early\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "true if hold finished, false if canceled/released early" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactable_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnInteractionHoldStateChanged constinit property declarations *****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_bCompleted_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCompleted;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnInteractionHoldStateChanged constinit property declarations *******
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnInteractionHoldStateChanged Property Definitions ****************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_Interactable = { "Interactable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms, Interactable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactable_MetaData), NewProp_Interactable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_bCompleted_SetBit(void* Obj)
{
	((_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms*)Obj)->bCompleted = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_bCompleted = { "bCompleted", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms), &Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_bCompleted_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_Interactable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::NewProp_bCompleted,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnInteractionHoldStateChanged Property Definitions ******************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnInteractionHoldStateChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnInteractionHoldStateChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractionHoldStateChanged, UDG_InteractableComponent* Interactable, FGameplayTag InteractionTag, bool bCompleted)
{
	struct _Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms
	{
		UDG_InteractableComponent* Interactable;
		FGameplayTag InteractionTag;
		bool bCompleted;
	};
	_Script_EasyGASActions_eventDG_OnInteractionHoldStateChanged_Parms Parms;
	Parms.Interactable=Interactable;
	Parms.InteractionTag=InteractionTag;
	Parms.bCompleted=bCompleted ? true : false;
	DG_OnInteractionHoldStateChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnInteractionHoldStateChanged ***************************************

// ********** Begin Delegate FDG_OnFocusedOptionsChanged *******************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms
	{
		UDG_InteractableComponent* Interactable;
		TArray<FDG_InteractionOption> AvailableOptions;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactable_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AvailableOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnFocusedOptionsChanged constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AvailableOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AvailableOptions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnFocusedOptionsChanged constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnFocusedOptionsChanged Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_Interactable = { "Interactable", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms, Interactable), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactable_MetaData), NewProp_Interactable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_AvailableOptions_Inner = { "AvailableOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_AvailableOptions = { "AvailableOptions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms, AvailableOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AvailableOptions_MetaData), NewProp_AvailableOptions_MetaData) }; // 3911444136
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_Interactable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_AvailableOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::NewProp_AvailableOptions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnFocusedOptionsChanged Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnFocusedOptionsChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnFocusedOptionsChanged_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusedOptionsChanged, UDG_InteractableComponent* Interactable, TArray<FDG_InteractionOption> const& AvailableOptions)
{
	struct _Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms
	{
		UDG_InteractableComponent* Interactable;
		TArray<FDG_InteractionOption> AvailableOptions;
	};
	_Script_EasyGASActions_eventDG_OnFocusedOptionsChanged_Parms Parms;
	Parms.Interactable=Interactable;
	Parms.AvailableOptions=AvailableOptions;
	DG_OnFocusedOptionsChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnFocusedOptionsChanged *********************************************

// ********** Begin Class UDG_InteractionScannerComponent Function CancelCurrentHold ***************
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Hold" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CancelCurrentHold constinit property declarations *********************
// ********** End Function CancelCurrentHold constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "CancelCurrentHold", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execCancelCurrentHold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelCurrentHold();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function CancelCurrentHold *****************

// ********** Begin Class UDG_InteractionScannerComponent Function GetCurrentHoldElapsedTime *******
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics
{
	struct DG_InteractionScannerComponent_eventGetCurrentHoldElapsedTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Hold" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentHoldElapsedTime constinit property declarations *************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentHoldElapsedTime constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentHoldElapsedTime Property Definitions ************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventGetCurrentHoldElapsedTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentHoldElapsedTime Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "GetCurrentHoldElapsedTime", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldElapsedTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldElapsedTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execGetCurrentHoldElapsedTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentHoldElapsedTime();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function GetCurrentHoldElapsedTime *********

// ********** Begin Class UDG_InteractionScannerComponent Function GetCurrentHoldProgress **********
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics
{
	struct DG_InteractionScannerComponent_eventGetCurrentHoldProgress_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Hold" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentHoldProgress constinit property declarations ****************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentHoldProgress constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentHoldProgress Property Definitions ***************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventGetCurrentHoldProgress_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentHoldProgress Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "GetCurrentHoldProgress", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldProgress_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execGetCurrentHoldProgress)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentHoldProgress();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function GetCurrentHoldProgress ************

// ********** Begin Class UDG_InteractionScannerComponent Function GetCurrentHoldRemainingTime *****
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics
{
	struct DG_InteractionScannerComponent_eventGetCurrentHoldRemainingTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Hold" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentHoldRemainingTime constinit property declarations ***********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentHoldRemainingTime constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentHoldRemainingTime Property Definitions **********************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventGetCurrentHoldRemainingTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentHoldRemainingTime Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "GetCurrentHoldRemainingTime", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldRemainingTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::DG_InteractionScannerComponent_eventGetCurrentHoldRemainingTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execGetCurrentHoldRemainingTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentHoldRemainingTime();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function GetCurrentHoldRemainingTime *******

// ********** Begin Class UDG_InteractionScannerComponent Function GetCurrentInteractable **********
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics
{
	struct DG_InteractionScannerComponent_eventGetCurrentInteractable_Parms
	{
		UDG_InteractableComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentInteractable constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentInteractable constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentInteractable Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventGetCurrentInteractable_Parms, ReturnValue), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentInteractable Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "GetCurrentInteractable", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::DG_InteractionScannerComponent_eventGetCurrentInteractable_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::DG_InteractionScannerComponent_eventGetCurrentInteractable_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execGetCurrentInteractable)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UDG_InteractableComponent**)Z_Param__Result=P_THIS->GetCurrentInteractable();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function GetCurrentInteractable ************

// ********** Begin Class UDG_InteractionScannerComponent Function IsHoldingInteraction ************
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics
{
	struct DG_InteractionScannerComponent_eventIsHoldingInteraction_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Hold" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsHoldingInteraction constinit property declarations ******************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsHoldingInteraction constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsHoldingInteraction Property Definitions *****************************
void Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractionScannerComponent_eventIsHoldingInteraction_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractionScannerComponent_eventIsHoldingInteraction_Parms), &Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::PropPointers) < 2048);
// ********** End Function IsHoldingInteraction Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "IsHoldingInteraction", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::DG_InteractionScannerComponent_eventIsHoldingInteraction_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::DG_InteractionScannerComponent_eventIsHoldingInteraction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execIsHoldingInteraction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsHoldingInteraction();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function IsHoldingInteraction **************

// ********** Begin Class UDG_InteractionScannerComponent Function Server_RequestInteract **********
struct DG_InteractionScannerComponent_eventServer_RequestInteract_Parms
{
	UDG_InteractableComponent* TargetComponent;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractionScannerComponent_Server_RequestInteract = FName(TEXT("Server_RequestInteract"));
void UDG_InteractionScannerComponent::Server_RequestInteract(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	DG_InteractionScannerComponent_eventServer_RequestInteract_Parms Parms;
	Parms.TargetComponent=TargetComponent;
	Parms.InteractionTag=InteractionTag;
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractionScannerComponent_Server_RequestInteract);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function Server_RequestInteract constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetComponent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Server_RequestInteract constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Server_RequestInteract Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::NewProp_TargetComponent = { "TargetComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventServer_RequestInteract_Parms, TargetComponent), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetComponent_MetaData), NewProp_TargetComponent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventServer_RequestInteract_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::NewProp_TargetComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::PropPointers) < 2048);
// ********** End Function Server_RequestInteract Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "Server_RequestInteract", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::PropPointers), 
sizeof(DG_InteractionScannerComponent_eventServer_RequestInteract_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x80280CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractionScannerComponent_eventServer_RequestInteract_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execServer_RequestInteract)
{
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_TargetComponent);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	if (!P_THIS->Server_RequestInteract_Validate(Z_Param_TargetComponent,Z_Param_InteractionTag))
	{
		RPC_ValidateFailed(TEXT("Server_RequestInteract_Validate"));
		return;
	}
	P_THIS->Server_RequestInteract_Implementation(Z_Param_TargetComponent,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function Server_RequestInteract ************

// ********** Begin Class UDG_InteractionScannerComponent Function Server_RequestReleaseInteract ***
struct DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms
{
	UDG_InteractableComponent* TargetComponent;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractionScannerComponent_Server_RequestReleaseInteract = FName(TEXT("Server_RequestReleaseInteract"));
void UDG_InteractionScannerComponent::Server_RequestReleaseInteract(UDG_InteractableComponent* TargetComponent, FGameplayTag InteractionTag)
{
	DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms Parms;
	Parms.TargetComponent=TargetComponent;
	Parms.InteractionTag=InteractionTag;
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractionScannerComponent_Server_RequestReleaseInteract);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function Server_RequestReleaseInteract constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetComponent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Server_RequestReleaseInteract constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Server_RequestReleaseInteract Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::NewProp_TargetComponent = { "TargetComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms, TargetComponent), Z_Construct_UClass_UDG_InteractableComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetComponent_MetaData), NewProp_TargetComponent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::NewProp_TargetComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::PropPointers) < 2048);
// ********** End Function Server_RequestReleaseInteract Property Definitions **********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "Server_RequestReleaseInteract", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::PropPointers), 
sizeof(DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x80280CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractionScannerComponent_eventServer_RequestReleaseInteract_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execServer_RequestReleaseInteract)
{
	P_GET_OBJECT(UDG_InteractableComponent,Z_Param_TargetComponent);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	if (!P_THIS->Server_RequestReleaseInteract_Validate(Z_Param_TargetComponent,Z_Param_InteractionTag))
	{
		RPC_ValidateFailed(TEXT("Server_RequestReleaseInteract_Validate"));
		return;
	}
	P_THIS->Server_RequestReleaseInteract_Implementation(Z_Param_TargetComponent,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function Server_RequestReleaseInteract *****

// ********** Begin Class UDG_InteractionScannerComponent Function SetInteractionTraceMode *********
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics
{
	struct DG_InteractionScannerComponent_eventSetInteractionTraceMode_Parms
	{
		EDG_InteractionTraceMode NewMode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// Helper to switch trace mode at runtime (e.g., entering/exiting a puzzle or inspection view)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Helper to switch trace mode at runtime (e.g., entering/exiting a puzzle or inspection view)" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetInteractionTraceMode constinit property declarations ***************
	static const UECodeGen_Private::FBytePropertyParams NewProp_NewMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NewMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetInteractionTraceMode constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetInteractionTraceMode Property Definitions **************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::NewProp_NewMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::NewProp_NewMode = { "NewMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventSetInteractionTraceMode_Parms, NewMode), Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode, METADATA_PARAMS(0, nullptr) }; // 4172364324
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::NewProp_NewMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::NewProp_NewMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::PropPointers) < 2048);
// ********** End Function SetInteractionTraceMode Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "SetInteractionTraceMode", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::DG_InteractionScannerComponent_eventSetInteractionTraceMode_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::DG_InteractionScannerComponent_eventSetInteractionTraceMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execSetInteractionTraceMode)
{
	P_GET_ENUM(EDG_InteractionTraceMode,Z_Param_NewMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetInteractionTraceMode(EDG_InteractionTraceMode(Z_Param_NewMode));
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function SetInteractionTraceMode ***********

// ********** Begin Class UDG_InteractionScannerComponent Function TryInteractWithTag **************
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics
{
	struct DG_InteractionScannerComponent_eventTryInteractWithTag_Parms
	{
		FGameplayTag InteractionTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// Called by Gameplay Ability (e.g., GA_Interact)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Called by Gameplay Ability (e.g., GA_Interact)" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryInteractWithTag constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TryInteractWithTag constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TryInteractWithTag Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventTryInteractWithTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractionScannerComponent_eventTryInteractWithTag_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractionScannerComponent_eventTryInteractWithTag_Parms), &Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::PropPointers) < 2048);
// ********** End Function TryInteractWithTag Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "TryInteractWithTag", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::DG_InteractionScannerComponent_eventTryInteractWithTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::DG_InteractionScannerComponent_eventTryInteractWithTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execTryInteractWithTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TryInteractWithTag(Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function TryInteractWithTag ****************

// ********** Begin Class UDG_InteractionScannerComponent Function TryReleaseInteractWithTag *******
struct Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics
{
	struct DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms
	{
		FGameplayTag InteractionTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// Called by Gameplay Ability (e.g., GA_Interact)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Called by Gameplay Ability (e.g., GA_Interact)" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryReleaseInteractWithTag constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TryReleaseInteractWithTag constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TryReleaseInteractWithTag Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms), &Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::PropPointers) < 2048);
// ********** End Function TryReleaseInteractWithTag Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractionScannerComponent, nullptr, "TryReleaseInteractWithTag", 	Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::DG_InteractionScannerComponent_eventTryReleaseInteractWithTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractionScannerComponent::execTryReleaseInteractWithTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TryReleaseInteractWithTag(Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractionScannerComponent Function TryReleaseInteractWithTag *********

// ********** Begin Class UDG_InteractionScannerComponent ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_InteractionScannerComponent;
UClass* UDG_InteractionScannerComponent::GetPrivateStaticClass()
{
	using TClass = UDG_InteractionScannerComponent;
	if (!Z_Registration_Info_UClass_UDG_InteractionScannerComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_InteractionScannerComponent"),
			Z_Registration_Info_UClass_UDG_InteractionScannerComponent.InnerSingleton,
			StaticRegisterNativesUDG_InteractionScannerComponent,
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
	return Z_Registration_Info_UClass_UDG_InteractionScannerComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_InteractionScannerComponent_NoRegister()
{
	return UDG_InteractionScannerComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_InteractionScannerComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Interaction/DG_InteractionScannerComponent.h" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFocusedOptionsChanged_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScanInterval_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// How often (in seconds) to trace for interactables (0.05 = 20 times/sec)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "How often (in seconds) to trace for interactables (0.05 = 20 times/sec)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TraceDistance_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// Maximum interaction reach in centimeters\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Maximum interaction reach in centimeters" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TraceRadius_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// Optional sphere radius (> 0 uses SphereTrace for more forgiving aiming; 0 uses a thin LineTrace)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Optional sphere radius (> 0 uses SphereTrace for more forgiving aiming; 0 uses a thin LineTrace)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TraceMode_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// Determines whether the scanner traces from the center of the screen or under the mouse cursor\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Determines whether the scanner traces from the center of the screen or under the mouse cursor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TraceChannel_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bStartTraceAtCharacterPlane_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// If true, starts the trace at the intersection of the camera ray and a plane at the character's position (prevents hitting objects behind the character in 3rd person)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "If true, starts the trace at the intersection of the camera ray and a plane at the character's position (prevents hitting objects behind the character in 3rd person)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharacterPlaneForwardOffset_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "Comment", "// Extra forward offset (in cm) past the character plane along the camera's view direction (e.g., 15-25 cm clears the character's back)\n" },
		{ "EditCondition", "bStartTraceAtCharacterPlane" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Extra forward offset (in cm) past the character plane along the camera's view direction (e.g., 15-25 cm clears the character's back)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRequirePlayerPossession_MetaData[] = {
		{ "Category", "Interaction|Trace" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowDebugTrace_MetaData[] = {
		{ "Category", "Interaction|Debug" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DebugDrawDuration_MetaData[] = {
		{ "Category", "Interaction|Debug" },
		{ "Comment", "// How long (in seconds) the debug shape stays visible. Leave <= 0 to match ScanInterval cleanly.\n" },
		{ "EditCondition", "bShowDebugTrace" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "How long (in seconds) the debug shape stays visible. Leave <= 0 to match ScanInterval cleanly." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFocusedInteractableChanged_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "Comment", "// Broadcast whenever the player looks at a new interactable hitbox (or looks away -> nullptr)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Broadcast whenever the player looks at a new interactable hitbox (or looks away -> nullptr)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCancelHoldOnLookAway_MetaData[] = {
		{ "Category", "Interaction|Hold" },
		{ "Comment", "// If true, looking away from the interactable while holding cancels the hold timer automatically\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "If true, looking away from the interactable while holding cancels the hold timer automatically" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInteractionHoldProgress_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "Comment", "// Broadcast every timer step while holding (0.0 -> 1.0) so HUD / world widgets can update a radial progress bar\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Broadcast every timer step while holding (0.0 -> 1.0) so HUD / world widgets can update a radial progress bar" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInteractionHoldEnded_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "Comment", "// Broadcast when a hold interaction either completes (bCompleted = true) or is canceled/released early (false)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Broadcast when a hold interaction either completes (bCompleted = true) or is canceled/released early (false)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerValidationDistanceTolerance_MetaData[] = {
		{ "Category", "Interaction|Multiplayer" },
		{ "Comment", "//Multiplayer\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractionScannerComponent.h" },
		{ "ToolTip", "Multiplayer" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_InteractionScannerComponent constinit property declarations **********
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFocusedOptionsChanged;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ScanInterval;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TraceDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TraceRadius;
	static const UECodeGen_Private::FBytePropertyParams NewProp_TraceMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TraceMode;
	static const UECodeGen_Private::FBytePropertyParams NewProp_TraceChannel;
	static void NewProp_bStartTraceAtCharacterPlane_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bStartTraceAtCharacterPlane;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CharacterPlaneForwardOffset;
	static void NewProp_bRequirePlayerPossession_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRequirePlayerPossession;
	static void NewProp_bShowDebugTrace_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowDebugTrace;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DebugDrawDuration;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFocusedInteractableChanged;
	static void NewProp_bCancelHoldOnLookAway_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCancelHoldOnLookAway;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInteractionHoldProgress;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInteractionHoldEnded;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ServerValidationDistanceTolerance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_InteractionScannerComponent constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CancelCurrentHold"), .Pointer = &UDG_InteractionScannerComponent::execCancelCurrentHold },
		{ .NameUTF8 = UTF8TEXT("GetCurrentHoldElapsedTime"), .Pointer = &UDG_InteractionScannerComponent::execGetCurrentHoldElapsedTime },
		{ .NameUTF8 = UTF8TEXT("GetCurrentHoldProgress"), .Pointer = &UDG_InteractionScannerComponent::execGetCurrentHoldProgress },
		{ .NameUTF8 = UTF8TEXT("GetCurrentHoldRemainingTime"), .Pointer = &UDG_InteractionScannerComponent::execGetCurrentHoldRemainingTime },
		{ .NameUTF8 = UTF8TEXT("GetCurrentInteractable"), .Pointer = &UDG_InteractionScannerComponent::execGetCurrentInteractable },
		{ .NameUTF8 = UTF8TEXT("IsHoldingInteraction"), .Pointer = &UDG_InteractionScannerComponent::execIsHoldingInteraction },
		{ .NameUTF8 = UTF8TEXT("Server_RequestInteract"), .Pointer = &UDG_InteractionScannerComponent::execServer_RequestInteract },
		{ .NameUTF8 = UTF8TEXT("Server_RequestReleaseInteract"), .Pointer = &UDG_InteractionScannerComponent::execServer_RequestReleaseInteract },
		{ .NameUTF8 = UTF8TEXT("SetInteractionTraceMode"), .Pointer = &UDG_InteractionScannerComponent::execSetInteractionTraceMode },
		{ .NameUTF8 = UTF8TEXT("TryInteractWithTag"), .Pointer = &UDG_InteractionScannerComponent::execTryInteractWithTag },
		{ .NameUTF8 = UTF8TEXT("TryReleaseInteractWithTag"), .Pointer = &UDG_InteractionScannerComponent::execTryReleaseInteractWithTag },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_CancelCurrentHold, "CancelCurrentHold" }, // 320936546
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldElapsedTime, "GetCurrentHoldElapsedTime" }, // 3897917424
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldProgress, "GetCurrentHoldProgress" }, // 66093498
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentHoldRemainingTime, "GetCurrentHoldRemainingTime" }, // 2987456468
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_GetCurrentInteractable, "GetCurrentInteractable" }, // 2305516665
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_IsHoldingInteraction, "IsHoldingInteraction" }, // 139575620
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestInteract, "Server_RequestInteract" }, // 740001134
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_Server_RequestReleaseInteract, "Server_RequestReleaseInteract" }, // 3163207101
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_SetInteractionTraceMode, "SetInteractionTraceMode" }, // 3022957757
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_TryInteractWithTag, "TryInteractWithTag" }, // 4251494886
		{ &Z_Construct_UFunction_UDG_InteractionScannerComponent_TryReleaseInteractWithTag, "TryReleaseInteractWithTag" }, // 2198543000
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_InteractionScannerComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_InteractionScannerComponent_Statics

// ********** Begin Class UDG_InteractionScannerComponent Property Definitions *********************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnFocusedOptionsChanged = { "OnFocusedOptionsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, OnFocusedOptionsChanged), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedOptionsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFocusedOptionsChanged_MetaData), NewProp_OnFocusedOptionsChanged_MetaData) }; // 4113269488
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_ScanInterval = { "ScanInterval", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, ScanInterval), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScanInterval_MetaData), NewProp_ScanInterval_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceDistance = { "TraceDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, TraceDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TraceDistance_MetaData), NewProp_TraceDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceRadius = { "TraceRadius", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, TraceRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TraceRadius_MetaData), NewProp_TraceRadius_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceMode = { "TraceMode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, TraceMode), Z_Construct_UEnum_EasyGASActions_EDG_InteractionTraceMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TraceMode_MetaData), NewProp_TraceMode_MetaData) }; // 4172364324
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceChannel = { "TraceChannel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, TraceChannel), Z_Construct_UEnum_Engine_ECollisionChannel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TraceChannel_MetaData), NewProp_TraceChannel_MetaData) }; // 838391399
void Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bStartTraceAtCharacterPlane_SetBit(void* Obj)
{
	((UDG_InteractionScannerComponent*)Obj)->bStartTraceAtCharacterPlane = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bStartTraceAtCharacterPlane = { "bStartTraceAtCharacterPlane", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractionScannerComponent), &Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bStartTraceAtCharacterPlane_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bStartTraceAtCharacterPlane_MetaData), NewProp_bStartTraceAtCharacterPlane_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_CharacterPlaneForwardOffset = { "CharacterPlaneForwardOffset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, CharacterPlaneForwardOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharacterPlaneForwardOffset_MetaData), NewProp_CharacterPlaneForwardOffset_MetaData) };
void Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bRequirePlayerPossession_SetBit(void* Obj)
{
	((UDG_InteractionScannerComponent*)Obj)->bRequirePlayerPossession = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bRequirePlayerPossession = { "bRequirePlayerPossession", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractionScannerComponent), &Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bRequirePlayerPossession_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRequirePlayerPossession_MetaData), NewProp_bRequirePlayerPossession_MetaData) };
void Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bShowDebugTrace_SetBit(void* Obj)
{
	((UDG_InteractionScannerComponent*)Obj)->bShowDebugTrace = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bShowDebugTrace = { "bShowDebugTrace", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractionScannerComponent), &Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bShowDebugTrace_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowDebugTrace_MetaData), NewProp_bShowDebugTrace_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_DebugDrawDuration = { "DebugDrawDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, DebugDrawDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DebugDrawDuration_MetaData), NewProp_DebugDrawDuration_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnFocusedInteractableChanged = { "OnFocusedInteractableChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, OnFocusedInteractableChanged), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusedInteractableChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFocusedInteractableChanged_MetaData), NewProp_OnFocusedInteractableChanged_MetaData) }; // 585108619
void Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bCancelHoldOnLookAway_SetBit(void* Obj)
{
	((UDG_InteractionScannerComponent*)Obj)->bCancelHoldOnLookAway = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bCancelHoldOnLookAway = { "bCancelHoldOnLookAway", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractionScannerComponent), &Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bCancelHoldOnLookAway_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCancelHoldOnLookAway_MetaData), NewProp_bCancelHoldOnLookAway_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnInteractionHoldProgress = { "OnInteractionHoldProgress", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, OnInteractionHoldProgress), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldProgress__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInteractionHoldProgress_MetaData), NewProp_OnInteractionHoldProgress_MetaData) }; // 3887333337
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnInteractionHoldEnded = { "OnInteractionHoldEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, OnInteractionHoldEnded), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractionHoldStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInteractionHoldEnded_MetaData), NewProp_OnInteractionHoldEnded_MetaData) }; // 3495268749
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_ServerValidationDistanceTolerance = { "ServerValidationDistanceTolerance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractionScannerComponent, ServerValidationDistanceTolerance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerValidationDistanceTolerance_MetaData), NewProp_ServerValidationDistanceTolerance_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnFocusedOptionsChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_ScanInterval,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_TraceChannel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bStartTraceAtCharacterPlane,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_CharacterPlaneForwardOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bRequirePlayerPossession,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bShowDebugTrace,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_DebugDrawDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnFocusedInteractableChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_bCancelHoldOnLookAway,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnInteractionHoldProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_OnInteractionHoldEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::NewProp_ServerValidationDistanceTolerance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_InteractionScannerComponent Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::ClassParams = {
	&UDG_InteractionScannerComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::Class_MetaDataParams)
};
void UDG_InteractionScannerComponent::StaticRegisterNativesUDG_InteractionScannerComponent()
{
	UClass* Class = UDG_InteractionScannerComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_InteractionScannerComponent()
{
	if (!Z_Registration_Info_UClass_UDG_InteractionScannerComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_InteractionScannerComponent.OuterSingleton, Z_Construct_UClass_UDG_InteractionScannerComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_InteractionScannerComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_InteractionScannerComponent);
UDG_InteractionScannerComponent::~UDG_InteractionScannerComponent() {}
// ********** End Class UDG_InteractionScannerComponent ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EDG_InteractionTraceMode_StaticEnum, TEXT("EDG_InteractionTraceMode"), &Z_Registration_Info_UEnum_EDG_InteractionTraceMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4172364324U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_InteractionScannerComponent, UDG_InteractionScannerComponent::StaticClass, TEXT("UDG_InteractionScannerComponent"), &Z_Registration_Info_UClass_UDG_InteractionScannerComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_InteractionScannerComponent), 1844944917U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_1779296490{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractionScannerComponent_h__Script_EasyGASActions_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
