// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_AbilityOverrideGEComponent.h"
#include "GameplayEffect.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_AbilityOverrideGEComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityOverrideGEComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityOverrideGEComponent_NoRegister();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffectComponent();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FDG_DynamicAbilityGrant *******************************************
struct Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDG_DynamicAbilityGrant); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDG_DynamicAbilityGrant); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputTag_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "Comment", "// The Input Tag this override ability will respond to (e.g., Input.Jump)\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ToolTip", "The Input Tag this override ability will respond to (e.g., Input.Jump)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverrideAbility_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "Comment", "// The new Gameplay Ability to grant while this GameplayEffect is active\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ToolTip", "The new Gameplay Ability to grant while this GameplayEffect is active" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Priority_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "Comment", "// Higher tier wins when multiple overrides share the same InputTag (Base DataTable abilities = 0)\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ToolTip", "Higher tier wins when multiple overrides share the same InputTag (Base DataTable abilities = 0)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityLevel_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCancelOnRemove_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "Comment", "// Cancel the override ability immediately when the GameplayEffect ends, or let it finish its current execution\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ToolTip", "Cancel the override ability immediately when the GameplayEffect ends, or let it finish its current execution" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDG_DynamicAbilityGrant constinit property declarations ***********
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FClassPropertyParams NewProp_OverrideAbility;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Priority;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AbilityLevel;
	static void NewProp_bCancelOnRemove_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCancelOnRemove;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDG_DynamicAbilityGrant constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDG_DynamicAbilityGrant>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant;
class UScriptStruct* FDG_DynamicAbilityGrant::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant, (UObject*)Z_Construct_UPackage__Script_EasyGASActions(), TEXT("DG_DynamicAbilityGrant"));
	}
	return Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.OuterSingleton;
	}

// ********** Begin ScriptStruct FDG_DynamicAbilityGrant Property Definitions **********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_DynamicAbilityGrant, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputTag_MetaData), NewProp_InputTag_MetaData) }; // 517357616
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_OverrideAbility = { "OverrideAbility", nullptr, (EPropertyFlags)0x0014000000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_DynamicAbilityGrant, OverrideAbility), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverrideAbility_MetaData), NewProp_OverrideAbility_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_Priority = { "Priority", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_DynamicAbilityGrant, Priority), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Priority_MetaData), NewProp_Priority_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_AbilityLevel = { "AbilityLevel", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_DynamicAbilityGrant, AbilityLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityLevel_MetaData), NewProp_AbilityLevel_MetaData) };
void Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_bCancelOnRemove_SetBit(void* Obj)
{
	((FDG_DynamicAbilityGrant*)Obj)->bCancelOnRemove = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_bCancelOnRemove = { "bCancelOnRemove", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDG_DynamicAbilityGrant), &Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_bCancelOnRemove_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCancelOnRemove_MetaData), NewProp_bCancelOnRemove_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_OverrideAbility,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_Priority,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_AbilityLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewProp_bCancelOnRemove,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDG_DynamicAbilityGrant Property Definitions ************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
	nullptr,
	&NewStructOps,
	"DG_DynamicAbilityGrant",
	Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::PropPointers),
	sizeof(FDG_DynamicAbilityGrant),
	alignof(FDG_DynamicAbilityGrant),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant()
{
	if (!Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.InnerSingleton, Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant.InnerSingleton);
}
// ********** End ScriptStruct FDG_DynamicAbilityGrant *********************************************

// ********** Begin Class UDG_AbilityOverrideGEComponent *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent;
UClass* UDG_AbilityOverrideGEComponent::GetPrivateStaticClass()
{
	using TClass = UDG_AbilityOverrideGEComponent;
	if (!Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_AbilityOverrideGEComponent"),
			Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.InnerSingleton,
			StaticRegisterNativesUDG_AbilityOverrideGEComponent,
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
	return Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_AbilityOverrideGEComponent_NoRegister()
{
	return UDG_AbilityOverrideGEComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Dynamic Ability Override" },
		{ "IncludePath", "Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityOverrides_MetaData[] = {
		{ "Category", "Ability Override" },
		{ "Comment", "// List of dynamic abilities to grant and bind to InputTags while this GE is active\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_AbilityOverrideGEComponent.h" },
		{ "ToolTip", "List of dynamic abilities to grant and bind to InputTags while this GE is active" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_AbilityOverrideGEComponent constinit property declarations ***********
	static const UECodeGen_Private::FStructPropertyParams NewProp_AbilityOverrides_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AbilityOverrides;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_AbilityOverrideGEComponent constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_AbilityOverrideGEComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics

// ********** Begin Class UDG_AbilityOverrideGEComponent Property Definitions **********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::NewProp_AbilityOverrides_Inner = { "AbilityOverrides", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant, METADATA_PARAMS(0, nullptr) }; // 3955600404
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::NewProp_AbilityOverrides = { "AbilityOverrides", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_AbilityOverrideGEComponent, AbilityOverrides), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityOverrides_MetaData), NewProp_AbilityOverrides_MetaData) }; // 3955600404
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::NewProp_AbilityOverrides_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::NewProp_AbilityOverrides,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_AbilityOverrideGEComponent Property Definitions ************************
UObject* (*const Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayEffectComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::ClassParams = {
	&UDG_AbilityOverrideGEComponent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::PropPointers),
	0,
	0x003130A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::Class_MetaDataParams)
};
void UDG_AbilityOverrideGEComponent::StaticRegisterNativesUDG_AbilityOverrideGEComponent()
{
}
UClass* Z_Construct_UClass_UDG_AbilityOverrideGEComponent()
{
	if (!Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.OuterSingleton, Z_Construct_UClass_UDG_AbilityOverrideGEComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent.OuterSingleton;
}
UDG_AbilityOverrideGEComponent::UDG_AbilityOverrideGEComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_AbilityOverrideGEComponent);
UDG_AbilityOverrideGEComponent::~UDG_AbilityOverrideGEComponent() {}
// ********** End Class UDG_AbilityOverrideGEComponent *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDG_DynamicAbilityGrant::StaticStruct, Z_Construct_UScriptStruct_FDG_DynamicAbilityGrant_Statics::NewStructOps, TEXT("DG_DynamicAbilityGrant"),&Z_Registration_Info_UScriptStruct_FDG_DynamicAbilityGrant, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDG_DynamicAbilityGrant), 3955600404U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_AbilityOverrideGEComponent, UDG_AbilityOverrideGEComponent::StaticClass, TEXT("UDG_AbilityOverrideGEComponent"), &Z_Registration_Info_UClass_UDG_AbilityOverrideGEComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_AbilityOverrideGEComponent), 2913187610U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_3215540160{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_AbilityOverrideGEComponent_h__Script_EasyGASActions_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
