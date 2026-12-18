// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_AbilityTask_Tick.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_AbilityTask_Tick() {}

// ********** Begin Cross Module References ********************************************************
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityTask_Tick();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilityTask();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnAbilityTickDelegate ************************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventOnAbilityTickDelegate_Parms
	{
		float DeltaTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Abilities/DG_AbilityTask_Tick.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnAbilityTickDelegate constinit property declarations ****************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DeltaTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnAbilityTickDelegate constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnAbilityTickDelegate Property Definitions ***************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::NewProp_DeltaTime = { "DeltaTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventOnAbilityTickDelegate_Parms, DeltaTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::NewProp_DeltaTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnAbilityTickDelegate Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "OnAbilityTickDelegate__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::_Script_EasyGASActions_eventOnAbilityTickDelegate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::_Script_EasyGASActions_eventOnAbilityTickDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnAbilityTickDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnAbilityTickDelegate, float DeltaTime)
{
	struct _Script_EasyGASActions_eventOnAbilityTickDelegate_Parms
	{
		float DeltaTime;
	};
	_Script_EasyGASActions_eventOnAbilityTickDelegate_Parms Parms;
	Parms.DeltaTime=DeltaTime;
	OnAbilityTickDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnAbilityTickDelegate **************************************************

// ********** Begin Class UDG_AbilityTask_Tick Function AbilityTick ********************************
struct Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics
{
	struct DG_AbilityTask_Tick_eventAbilityTick_Parms
	{
		UGameplayAbility* OwningAbility;
		UDG_AbilityTask_Tick* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "TRUE" },
		{ "Category", "Ability|Tasks" },
		{ "DefaultToSelf", "OwningAbility" },
		{ "DisplayName", "Ability Tick" },
		{ "HidePin", "OwningAbility" },
		{ "ModuleRelativePath", "Public/Abilities/DG_AbilityTask_Tick.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AbilityTick constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningAbility;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AbilityTick constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AbilityTick Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::NewProp_OwningAbility = { "OwningAbility", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityTask_Tick_eventAbilityTick_Parms, OwningAbility), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityTask_Tick_eventAbilityTick_Parms, ReturnValue), Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::NewProp_OwningAbility,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::PropPointers) < 2048);
// ********** End Function AbilityTick Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityTask_Tick, nullptr, "AbilityTick", 	Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::DG_AbilityTask_Tick_eventAbilityTick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::DG_AbilityTask_Tick_eventAbilityTick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_AbilityTask_Tick::execAbilityTick)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_OwningAbility);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UDG_AbilityTask_Tick**)Z_Param__Result=UDG_AbilityTask_Tick::AbilityTick(Z_Param_OwningAbility);
	P_NATIVE_END;
}
// ********** End Class UDG_AbilityTask_Tick Function AbilityTick **********************************

// ********** Begin Class UDG_AbilityTask_Tick *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_AbilityTask_Tick;
UClass* UDG_AbilityTask_Tick::GetPrivateStaticClass()
{
	using TClass = UDG_AbilityTask_Tick;
	if (!Z_Registration_Info_UClass_UDG_AbilityTask_Tick.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_AbilityTask_Tick"),
			Z_Registration_Info_UClass_UDG_AbilityTask_Tick.InnerSingleton,
			StaticRegisterNativesUDG_AbilityTask_Tick,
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
	return Z_Registration_Info_UClass_UDG_AbilityTask_Tick.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_AbilityTask_Tick_NoRegister()
{
	return UDG_AbilityTask_Tick::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_AbilityTask_Tick_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Abilities/DG_AbilityTask_Tick.h" },
		{ "ModuleRelativePath", "Public/Abilities/DG_AbilityTask_Tick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnTick_MetaData[] = {
		{ "ModuleRelativePath", "Public/Abilities/DG_AbilityTask_Tick.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_AbilityTask_Tick constinit property declarations *********************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTick;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_AbilityTask_Tick constinit property declarations ***********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AbilityTick"), .Pointer = &UDG_AbilityTask_Tick::execAbilityTick },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_AbilityTask_Tick_AbilityTick, "AbilityTick" }, // 467867999
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_AbilityTask_Tick>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_AbilityTask_Tick_Statics

// ********** Begin Class UDG_AbilityTask_Tick Property Definitions ********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::NewProp_OnTick = { "OnTick", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_AbilityTask_Tick, OnTick), Z_Construct_UDelegateFunction_EasyGASActions_OnAbilityTickDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTick_MetaData), NewProp_OnTick_MetaData) }; // 4103905134
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::NewProp_OnTick,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::PropPointers) < 2048);
// ********** End Class UDG_AbilityTask_Tick Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAbilityTask,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::ClassParams = {
	&UDG_AbilityTask_Tick::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::Class_MetaDataParams)
};
void UDG_AbilityTask_Tick::StaticRegisterNativesUDG_AbilityTask_Tick()
{
	UClass* Class = UDG_AbilityTask_Tick::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_AbilityTask_Tick()
{
	if (!Z_Registration_Info_UClass_UDG_AbilityTask_Tick.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_AbilityTask_Tick.OuterSingleton, Z_Construct_UClass_UDG_AbilityTask_Tick_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_AbilityTask_Tick.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_AbilityTask_Tick);
UDG_AbilityTask_Tick::~UDG_AbilityTask_Tick() {}
// ********** End Class UDG_AbilityTask_Tick *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_AbilityTask_Tick, UDG_AbilityTask_Tick::StaticClass, TEXT("UDG_AbilityTask_Tick"), &Z_Registration_Info_UClass_UDG_AbilityTask_Tick, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_AbilityTask_Tick), 2303357097U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h__Script_EasyGASActions_1843555400{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Abilities_DG_AbilityTask_Tick_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
