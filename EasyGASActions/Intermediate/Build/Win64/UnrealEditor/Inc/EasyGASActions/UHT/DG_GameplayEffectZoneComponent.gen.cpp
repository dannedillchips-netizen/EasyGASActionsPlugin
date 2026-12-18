// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_GameplayEffectZoneComponent.h"
#include "Engine/EngineTypes.h"
#include "Engine/HitResult.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_GameplayEffectZoneComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_GameplayEffectZoneComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_GameplayEffectZoneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FComponentReference();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffect_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDG_GameplayEffectZoneComponent Function ApplyEffectsToActor *************
struct Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics
{
	struct DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms
	{
		AActor* TargetActor;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS|Effects" },
		{ "Comment", "// Manually apply all EffectsToApply to a target actor (useful for traces, projectiles, or anim notifies)\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Manually apply all EffectsToApply to a target actor (useful for traces, projectiles, or anim notifies)" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyEffectsToActor constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyEffectsToActor constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyEffectsToActor Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms), &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::PropPointers) < 2048);
// ********** End Function ApplyEffectsToActor Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_GameplayEffectZoneComponent, nullptr, "ApplyEffectsToActor", 	Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::DG_GameplayEffectZoneComponent_eventApplyEffectsToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_GameplayEffectZoneComponent::execApplyEffectsToActor)
{
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ApplyEffectsToActor(Z_Param_TargetActor);
	P_NATIVE_END;
}
// ********** End Class UDG_GameplayEffectZoneComponent Function ApplyEffectsToActor ***************

// ********** Begin Class UDG_GameplayEffectZoneComponent Function CanApplyToASC *******************
struct Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics
{
	struct DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms
	{
		const UAbilitySystemComponent* TargetASC;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetASC_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanApplyToASC constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetASC;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanApplyToASC constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanApplyToASC Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_TargetASC = { "TargetASC", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms, TargetASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetASC_MetaData), NewProp_TargetASC_MetaData) };
void Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms), &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_TargetASC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::PropPointers) < 2048);
// ********** End Function CanApplyToASC Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_GameplayEffectZoneComponent, nullptr, "CanApplyToASC", 	Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::DG_GameplayEffectZoneComponent_eventCanApplyToASC_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_GameplayEffectZoneComponent::execCanApplyToASC)
{
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_TargetASC);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanApplyToASC(Z_Param_TargetASC);
	P_NATIVE_END;
}
// ********** End Class UDG_GameplayEffectZoneComponent Function CanApplyToASC *********************

// ********** Begin Class UDG_GameplayEffectZoneComponent Function HandleBeginOverlap **************
struct Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics
{
	struct DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms
	{
		UPrimitiveComponent* OverlappedComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
		bool bFromSweep;
		FHitResult SweepResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlappedComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SweepResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleBeginOverlap constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlappedComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static void NewProp_bFromSweep_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFromSweep;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SweepResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleBeginOverlap constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleBeginOverlap Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OverlappedComponent = { "OverlappedComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms, OverlappedComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlappedComponent_MetaData), NewProp_OverlappedComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_bFromSweep_SetBit(void* Obj)
{
	((DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms*)Obj)->bFromSweep = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_bFromSweep = { "bFromSweep", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms), &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_bFromSweep_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_SweepResult = { "SweepResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms, SweepResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SweepResult_MetaData), NewProp_SweepResult_MetaData) }; // 222120718
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OverlappedComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_OtherBodyIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_bFromSweep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::NewProp_SweepResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::PropPointers) < 2048);
// ********** End Function HandleBeginOverlap Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_GameplayEffectZoneComponent, nullptr, "HandleBeginOverlap", 	Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::DG_GameplayEffectZoneComponent_eventHandleBeginOverlap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_GameplayEffectZoneComponent::execHandleBeginOverlap)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_GET_UBOOL(Z_Param_bFromSweep);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_SweepResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleBeginOverlap(Z_Param_OverlappedComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex,Z_Param_bFromSweep,Z_Param_Out_SweepResult);
	P_NATIVE_END;
}
// ********** End Class UDG_GameplayEffectZoneComponent Function HandleBeginOverlap ****************

// ********** Begin Class UDG_GameplayEffectZoneComponent Function HandleEndOverlap ****************
struct Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics
{
	struct DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms
	{
		UPrimitiveComponent* OverlappedComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlappedComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleEndOverlap constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlappedComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleEndOverlap constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleEndOverlap Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OverlappedComponent = { "OverlappedComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms, OverlappedComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlappedComponent_MetaData), NewProp_OverlappedComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OverlappedComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::NewProp_OtherBodyIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::PropPointers) < 2048);
// ********** End Function HandleEndOverlap Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_GameplayEffectZoneComponent, nullptr, "HandleEndOverlap", 	Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::DG_GameplayEffectZoneComponent_eventHandleEndOverlap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_GameplayEffectZoneComponent::execHandleEndOverlap)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleEndOverlap(Z_Param_OverlappedComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex);
	P_NATIVE_END;
}
// ********** End Class UDG_GameplayEffectZoneComponent Function HandleEndOverlap ******************

// ********** Begin Class UDG_GameplayEffectZoneComponent Function RemoveEffectsFromActor **********
struct Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics
{
	struct DG_GameplayEffectZoneComponent_eventRemoveEffectsFromActor_Parms
	{
		AActor* TargetActor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS|Effects" },
		{ "Comment", "// Manually remove any active effects this component previously applied to TargetActor\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Manually remove any active effects this component previously applied to TargetActor" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemoveEffectsFromActor constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemoveEffectsFromActor constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemoveEffectsFromActor Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_GameplayEffectZoneComponent_eventRemoveEffectsFromActor_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::NewProp_TargetActor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::PropPointers) < 2048);
// ********** End Function RemoveEffectsFromActor Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_GameplayEffectZoneComponent, nullptr, "RemoveEffectsFromActor", 	Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::DG_GameplayEffectZoneComponent_eventRemoveEffectsFromActor_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::DG_GameplayEffectZoneComponent_eventRemoveEffectsFromActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_GameplayEffectZoneComponent::execRemoveEffectsFromActor)
{
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveEffectsFromActor(Z_Param_TargetActor);
	P_NATIVE_END;
}
// ********** End Class UDG_GameplayEffectZoneComponent Function RemoveEffectsFromActor ************

// ********** Begin Class UDG_GameplayEffectZoneComponent ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent;
UClass* UDG_GameplayEffectZoneComponent::GetPrivateStaticClass()
{
	using TClass = UDG_GameplayEffectZoneComponent;
	if (!Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_GameplayEffectZoneComponent"),
			Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.InnerSingleton,
			StaticRegisterNativesUDG_GameplayEffectZoneComponent,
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
	return Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_GameplayEffectZoneComponent_NoRegister()
{
	return UDG_GameplayEffectZoneComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EffectsToApply_MetaData[] = {
		{ "Category", "GAS|Effects" },
		{ "Comment", "// Gameplay Effects to apply when an actor overlaps or is hit\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Gameplay Effects to apply when an actor overlaps or is hit" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EffectLevel_MetaData[] = {
		{ "Category", "GAS|Effects" },
		{ "Comment", "// Effect level passed into the GameplayEffectSpec\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Effect level passed into the GameplayEffectSpec" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bApplyOnOverlap_MetaData[] = {
		{ "Category", "GAS|Overlap" },
		{ "Comment", "// Automatically bind to overlap events on BeginPlay\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Automatically bind to overlap events on BeginPlay" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveInfiniteEffectsOnEndOverlap_MetaData[] = {
		{ "Category", "GAS|Overlap" },
		{ "Comment", "// Remove Infinite-duration effects applied by this component when the actor stops overlapping\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Remove Infinite-duration effects applied by this component when the actor stops overlapping" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIgnoreOwner_MetaData[] = {
		{ "Category", "GAS|Overlap" },
		{ "Comment", "// Ignore the Actor that owns this component\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Ignore the Actor that owns this component" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetCollider_MetaData[] = {
		{ "AllowedClasses", "/Script/Engine.PrimitiveComponent" },
		{ "Category", "GAS|Overlap" },
		{ "Comment", "// Optional: Specify a specific collider on the Owner (e.g., a sword hitbox). If left empty, binds to all colliders on the Owner.\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Optional: Specify a specific collider on the Owner (e.g., a sword hitbox). If left empty, binds to all colliders on the Owner." },
		{ "UseComponentPicker", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequiredTargetTags_MetaData[] = {
		{ "Category", "GAS|Filters" },
		{ "Comment", "// Target must have ALL of these tags to receive the effects\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Target must have ALL of these tags to receive the effects" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlockedTargetTags_MetaData[] = {
		{ "Category", "GAS|Filters" },
		{ "Comment", "// Target must NOT have ANY of these tags to receive the effects\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "Target must NOT have ANY of these tags to receive the effects" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bServerOnly_MetaData[] = {
		{ "Category", "Gameplay Effect Zone|Multiplayer" },
		{ "Comment", "// If true (recommended for multiplayer), Gameplay Effects are only applied and removed on the Server\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_GameplayEffectZoneComponent.h" },
		{ "ToolTip", "If true (recommended for multiplayer), Gameplay Effects are only applied and removed on the Server" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_GameplayEffectZoneComponent constinit property declarations **********
	static const UECodeGen_Private::FClassPropertyParams NewProp_EffectsToApply_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EffectsToApply;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EffectLevel;
	static void NewProp_bApplyOnOverlap_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bApplyOnOverlap;
	static void NewProp_bRemoveInfiniteEffectsOnEndOverlap_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveInfiniteEffectsOnEndOverlap;
	static void NewProp_bIgnoreOwner_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIgnoreOwner;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TargetCollider;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequiredTargetTags;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BlockedTargetTags;
	static void NewProp_bServerOnly_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bServerOnly;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_GameplayEffectZoneComponent constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ApplyEffectsToActor"), .Pointer = &UDG_GameplayEffectZoneComponent::execApplyEffectsToActor },
		{ .NameUTF8 = UTF8TEXT("CanApplyToASC"), .Pointer = &UDG_GameplayEffectZoneComponent::execCanApplyToASC },
		{ .NameUTF8 = UTF8TEXT("HandleBeginOverlap"), .Pointer = &UDG_GameplayEffectZoneComponent::execHandleBeginOverlap },
		{ .NameUTF8 = UTF8TEXT("HandleEndOverlap"), .Pointer = &UDG_GameplayEffectZoneComponent::execHandleEndOverlap },
		{ .NameUTF8 = UTF8TEXT("RemoveEffectsFromActor"), .Pointer = &UDG_GameplayEffectZoneComponent::execRemoveEffectsFromActor },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_ApplyEffectsToActor, "ApplyEffectsToActor" }, // 295311578
		{ &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_CanApplyToASC, "CanApplyToASC" }, // 2358355484
		{ &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleBeginOverlap, "HandleBeginOverlap" }, // 1274828622
		{ &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_HandleEndOverlap, "HandleEndOverlap" }, // 3163978470
		{ &Z_Construct_UFunction_UDG_GameplayEffectZoneComponent_RemoveEffectsFromActor, "RemoveEffectsFromActor" }, // 858056463
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_GameplayEffectZoneComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics

// ********** Begin Class UDG_GameplayEffectZoneComponent Property Definitions *********************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectsToApply_Inner = { "EffectsToApply", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectsToApply = { "EffectsToApply", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_GameplayEffectZoneComponent, EffectsToApply), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EffectsToApply_MetaData), NewProp_EffectsToApply_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectLevel = { "EffectLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_GameplayEffectZoneComponent, EffectLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EffectLevel_MetaData), NewProp_EffectLevel_MetaData) };
void Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bApplyOnOverlap_SetBit(void* Obj)
{
	((UDG_GameplayEffectZoneComponent*)Obj)->bApplyOnOverlap = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bApplyOnOverlap = { "bApplyOnOverlap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_GameplayEffectZoneComponent), &Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bApplyOnOverlap_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bApplyOnOverlap_MetaData), NewProp_bApplyOnOverlap_MetaData) };
void Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bRemoveInfiniteEffectsOnEndOverlap_SetBit(void* Obj)
{
	((UDG_GameplayEffectZoneComponent*)Obj)->bRemoveInfiniteEffectsOnEndOverlap = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bRemoveInfiniteEffectsOnEndOverlap = { "bRemoveInfiniteEffectsOnEndOverlap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_GameplayEffectZoneComponent), &Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bRemoveInfiniteEffectsOnEndOverlap_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRemoveInfiniteEffectsOnEndOverlap_MetaData), NewProp_bRemoveInfiniteEffectsOnEndOverlap_MetaData) };
void Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bIgnoreOwner_SetBit(void* Obj)
{
	((UDG_GameplayEffectZoneComponent*)Obj)->bIgnoreOwner = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bIgnoreOwner = { "bIgnoreOwner", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_GameplayEffectZoneComponent), &Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bIgnoreOwner_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIgnoreOwner_MetaData), NewProp_bIgnoreOwner_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_TargetCollider = { "TargetCollider", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_GameplayEffectZoneComponent, TargetCollider), Z_Construct_UScriptStruct_FComponentReference, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetCollider_MetaData), NewProp_TargetCollider_MetaData) }; // 3934819661
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_RequiredTargetTags = { "RequiredTargetTags", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_GameplayEffectZoneComponent, RequiredTargetTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequiredTargetTags_MetaData), NewProp_RequiredTargetTags_MetaData) }; // 3438578166
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_BlockedTargetTags = { "BlockedTargetTags", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_GameplayEffectZoneComponent, BlockedTargetTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlockedTargetTags_MetaData), NewProp_BlockedTargetTags_MetaData) }; // 3438578166
void Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bServerOnly_SetBit(void* Obj)
{
	((UDG_GameplayEffectZoneComponent*)Obj)->bServerOnly = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bServerOnly = { "bServerOnly", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_GameplayEffectZoneComponent), &Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bServerOnly_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bServerOnly_MetaData), NewProp_bServerOnly_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectsToApply_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectsToApply,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_EffectLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bApplyOnOverlap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bRemoveInfiniteEffectsOnEndOverlap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bIgnoreOwner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_TargetCollider,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_RequiredTargetTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_BlockedTargetTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::NewProp_bServerOnly,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_GameplayEffectZoneComponent Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::ClassParams = {
	&UDG_GameplayEffectZoneComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::Class_MetaDataParams)
};
void UDG_GameplayEffectZoneComponent::StaticRegisterNativesUDG_GameplayEffectZoneComponent()
{
	UClass* Class = UDG_GameplayEffectZoneComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_GameplayEffectZoneComponent()
{
	if (!Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.OuterSingleton, Z_Construct_UClass_UDG_GameplayEffectZoneComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_GameplayEffectZoneComponent);
UDG_GameplayEffectZoneComponent::~UDG_GameplayEffectZoneComponent() {}
// ********** End Class UDG_GameplayEffectZoneComponent ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_GameplayEffectZoneComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_GameplayEffectZoneComponent, UDG_GameplayEffectZoneComponent::StaticClass, TEXT("UDG_GameplayEffectZoneComponent"), &Z_Registration_Info_UClass_UDG_GameplayEffectZoneComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_GameplayEffectZoneComponent), 1824260350U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_GameplayEffectZoneComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_GameplayEffectZoneComponent_h__Script_EasyGASActions_950605567{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_GameplayEffectZoneComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_GameplayEffectZoneComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
