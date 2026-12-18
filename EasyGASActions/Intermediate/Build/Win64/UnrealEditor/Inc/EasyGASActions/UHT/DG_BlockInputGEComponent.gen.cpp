// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_BlockInputGEComponent.h"
#include "GameplayEffect.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_BlockInputGEComponent() {}

// ********** Begin Cross Module References ********************************************************
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_BlockInputGEComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_BlockInputGEComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffectComponent();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDG_BlockInputGEComponent ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_BlockInputGEComponent;
UClass* UDG_BlockInputGEComponent::GetPrivateStaticClass()
{
	using TClass = UDG_BlockInputGEComponent;
	if (!Z_Registration_Info_UClass_UDG_BlockInputGEComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_BlockInputGEComponent"),
			Z_Registration_Info_UClass_UDG_BlockInputGEComponent.InnerSingleton,
			StaticRegisterNativesUDG_BlockInputGEComponent,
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
	return Z_Registration_Info_UClass_UDG_BlockInputGEComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_BlockInputGEComponent_NoRegister()
{
	return UDG_BlockInputGEComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_BlockInputGEComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Block Specific Ability Inputs" },
		{ "IncludePath", "Effects/DG_BlockInputGEComponent.h" },
		{ "ModuleRelativePath", "Public/Effects/DG_BlockInputGEComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlockedInputTags_MetaData[] = {
		{ "Category", "Input Blocking" },
		{ "Comment", "// Input tags (or parent categories like Input.Hands) to disable while this GE is active\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_BlockInputGEComponent.h" },
		{ "ToolTip", "Input tags (or parent categories like Input.Hands) to disable while this GE is active" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCancelActiveAbilitiesWithTags_MetaData[] = {
		{ "Category", "Input Blocking" },
		{ "Comment", "// If true, any currently running ability bound to these input tags is canceled immediately on apply\n" },
		{ "ModuleRelativePath", "Public/Effects/DG_BlockInputGEComponent.h" },
		{ "ToolTip", "If true, any currently running ability bound to these input tags is canceled immediately on apply" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_BlockInputGEComponent constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_BlockedInputTags;
	static void NewProp_bCancelActiveAbilitiesWithTags_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCancelActiveAbilitiesWithTags;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_BlockInputGEComponent constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_BlockInputGEComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_BlockInputGEComponent_Statics

// ********** Begin Class UDG_BlockInputGEComponent Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_BlockedInputTags = { "BlockedInputTags", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_BlockInputGEComponent, BlockedInputTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlockedInputTags_MetaData), NewProp_BlockedInputTags_MetaData) }; // 3438578166
void Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_bCancelActiveAbilitiesWithTags_SetBit(void* Obj)
{
	((UDG_BlockInputGEComponent*)Obj)->bCancelActiveAbilitiesWithTags = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_bCancelActiveAbilitiesWithTags = { "bCancelActiveAbilitiesWithTags", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_BlockInputGEComponent), &Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_bCancelActiveAbilitiesWithTags_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCancelActiveAbilitiesWithTags_MetaData), NewProp_bCancelActiveAbilitiesWithTags_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_BlockedInputTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::NewProp_bCancelActiveAbilitiesWithTags,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_BlockInputGEComponent Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayEffectComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::ClassParams = {
	&UDG_BlockInputGEComponent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::PropPointers),
	0,
	0x003130A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::Class_MetaDataParams)
};
void UDG_BlockInputGEComponent::StaticRegisterNativesUDG_BlockInputGEComponent()
{
}
UClass* Z_Construct_UClass_UDG_BlockInputGEComponent()
{
	if (!Z_Registration_Info_UClass_UDG_BlockInputGEComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_BlockInputGEComponent.OuterSingleton, Z_Construct_UClass_UDG_BlockInputGEComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_BlockInputGEComponent.OuterSingleton;
}
UDG_BlockInputGEComponent::UDG_BlockInputGEComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_BlockInputGEComponent);
UDG_BlockInputGEComponent::~UDG_BlockInputGEComponent() {}
// ********** End Class UDG_BlockInputGEComponent **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_BlockInputGEComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_BlockInputGEComponent, UDG_BlockInputGEComponent::StaticClass, TEXT("UDG_BlockInputGEComponent"), &Z_Registration_Info_UClass_UDG_BlockInputGEComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_BlockInputGEComponent), 2709541932U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_BlockInputGEComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_BlockInputGEComponent_h__Script_EasyGASActions_4142822184{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_BlockInputGEComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Effects_DG_BlockInputGEComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
