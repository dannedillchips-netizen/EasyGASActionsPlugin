// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_InteractableComponent.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_InteractableComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableComponent();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractableComponent_NoRegister();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionPresentationData();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature();
EASYGASACTIONS_API UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature();
EASYGASACTIONS_API UScriptStruct* Z_Construct_UScriptStruct_FDG_InteractionOption();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UPrimaryDataAsset();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffect_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDG_InteractionPresentationData ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_InteractionPresentationData;
UClass* UDG_InteractionPresentationData::GetPrivateStaticClass()
{
	using TClass = UDG_InteractionPresentationData;
	if (!Z_Registration_Info_UClass_UDG_InteractionPresentationData.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_InteractionPresentationData"),
			Z_Registration_Info_UClass_UDG_InteractionPresentationData.InnerSingleton,
			StaticRegisterNativesUDG_InteractionPresentationData,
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
	return Z_Registration_Info_UClass_UDG_InteractionPresentationData.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister()
{
	return UDG_InteractionPresentationData::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_InteractionPresentationData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "// Optional base class developers can subclass in Blueprints to attach arbitrary UI/visual data (icons, colors, widget classes, etc.)\n" },
		{ "IncludePath", "Interaction/DG_InteractableComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional base class developers can subclass in Blueprints to attach arbitrary UI/visual data (icons, colors, widget classes, etc.)" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_InteractionPresentationData constinit property declarations **********
// ********** End Class UDG_InteractionPresentationData constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_InteractionPresentationData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_InteractionPresentationData_Statics
UObject* (*const Z_Construct_UClass_UDG_InteractionPresentationData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimaryDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionPresentationData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_InteractionPresentationData_Statics::ClassParams = {
	&UDG_InteractionPresentationData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractionPresentationData_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_InteractionPresentationData_Statics::Class_MetaDataParams)
};
void UDG_InteractionPresentationData::StaticRegisterNativesUDG_InteractionPresentationData()
{
}
UClass* Z_Construct_UClass_UDG_InteractionPresentationData()
{
	if (!Z_Registration_Info_UClass_UDG_InteractionPresentationData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_InteractionPresentationData.OuterSingleton, Z_Construct_UClass_UDG_InteractionPresentationData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_InteractionPresentationData.OuterSingleton;
}
UDG_InteractionPresentationData::UDG_InteractionPresentationData(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_InteractionPresentationData);
UDG_InteractionPresentationData::~UDG_InteractionPresentationData() {}
// ********** End Class UDG_InteractionPresentationData ********************************************

// ********** Begin ScriptStruct FDG_InteractionOption *********************************************
struct Z_Construct_UScriptStruct_FDG_InteractionOption_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDG_InteractionOption); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDG_InteractionOption); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InteractionTag_MetaData[] = {
		{ "Category", "Interaction|Filters" },
		{ "Comment", "// The tag that triggers this option (e.g., Input.Interact.Primary or Input.Interact.Secondary)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "The tag that triggers this option (e.g., Input.Interact.Primary or Input.Interact.Secondary)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// Toggle whether this specific option is currently enabled\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Toggle whether this specific option is currently enabled" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldDuration_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ClampMin", "0.0" },
		{ "Comment", "// Time in seconds the player must hold the button before ExecuteInteraction fires (0.0 = instant press)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Time in seconds the player must hold the button before ExecuteInteraction fires (0.0 = instant press)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequiredInteractorTags_MetaData[] = {
		{ "Category", "Interaction|Filters" },
		{ "Comment", "// Optional: Interactor must have ALL of these tags\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional: Interactor must have ALL of these tags" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlockedInteractorTags_MetaData[] = {
		{ "Category", "Interaction|Filters" },
		{ "Comment", "// Optional: Interactor must NOT have ANY of these tags\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional: Interactor must NOT have ANY of these tags" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AffiliatedActors_MetaData[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Level Actors linked to this interaction option\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Level Actors linked to this interaction option" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VisualData_MetaData[] = {
		{ "Category", "Interaction|Visuals" },
		{ "Comment", "// Optional Data Asset containing UI/visual presets (e.g., DA_OpenPrompt, DA_InspectPrompt)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional Data Asset containing UI/visual presets (e.g., DA_OpenPrompt, DA_InspectPrompt)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EffectToApply_MetaData[] = {
		{ "Category", "Interaction|GAS" },
		{ "Comment", "// Optional GAS Integration: Apply a GameplayEffect to the Interactor\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional GAS Integration: Apply a GameplayEffect to the Interactor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityToTrigger_MetaData[] = {
		{ "Category", "Interaction|GAS" },
		{ "Comment", "// Optional GAS Integration: Grant and immediately run a GameplayAbility on the Interactor\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Optional GAS Integration: Grant and immediately run a GameplayAbility on the Interactor" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDG_InteractionOption constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_bIsEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HoldDuration;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequiredInteractorTags;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BlockedInteractorTags;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AffiliatedActors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AffiliatedActors;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VisualData;
	static const UECodeGen_Private::FClassPropertyParams NewProp_EffectToApply;
	static const UECodeGen_Private::FClassPropertyParams NewProp_AbilityToTrigger;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDG_InteractionOption constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDG_InteractionOption>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDG_InteractionOption_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDG_InteractionOption;
class UScriptStruct* FDG_InteractionOption::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDG_InteractionOption.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDG_InteractionOption.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDG_InteractionOption, (UObject*)Z_Construct_UPackage__Script_EasyGASActions(), TEXT("DG_InteractionOption"));
	}
	return Z_Registration_Info_UScriptStruct_FDG_InteractionOption.OuterSingleton;
	}

// ********** Begin ScriptStruct FDG_InteractionOption Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InteractionTag_MetaData), NewProp_InteractionTag_MetaData) }; // 517357616
void Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
{
	((FDG_InteractionOption*)Obj)->bIsEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDG_InteractionOption), &Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_HoldDuration = { "HoldDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, HoldDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldDuration_MetaData), NewProp_HoldDuration_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_RequiredInteractorTags = { "RequiredInteractorTags", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, RequiredInteractorTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequiredInteractorTags_MetaData), NewProp_RequiredInteractorTags_MetaData) }; // 3438578166
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_BlockedInteractorTags = { "BlockedInteractorTags", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, BlockedInteractorTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlockedInteractorTags_MetaData), NewProp_BlockedInteractorTags_MetaData) }; // 3438578166
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AffiliatedActors_Inner = { "AffiliatedActors", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AffiliatedActors = { "AffiliatedActors", nullptr, (EPropertyFlags)0x0114000000000805, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, AffiliatedActors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AffiliatedActors_MetaData), NewProp_AffiliatedActors_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_VisualData = { "VisualData", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, VisualData), Z_Construct_UClass_UDG_InteractionPresentationData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VisualData_MetaData), NewProp_VisualData_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_EffectToApply = { "EffectToApply", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, EffectToApply), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EffectToApply_MetaData), NewProp_EffectToApply_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AbilityToTrigger = { "AbilityToTrigger", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDG_InteractionOption, AbilityToTrigger), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityToTrigger_MetaData), NewProp_AbilityToTrigger_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_HoldDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_RequiredInteractorTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_BlockedInteractorTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AffiliatedActors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AffiliatedActors,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_VisualData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_EffectToApply,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewProp_AbilityToTrigger,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDG_InteractionOption Property Definitions **************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
	nullptr,
	&NewStructOps,
	"DG_InteractionOption",
	Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::PropPointers),
	sizeof(FDG_InteractionOption),
	alignof(FDG_InteractionOption),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDG_InteractionOption()
{
	if (!Z_Registration_Info_UScriptStruct_FDG_InteractionOption.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDG_InteractionOption.InnerSingleton, Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDG_InteractionOption.InnerSingleton);
}
// ********** End ScriptStruct FDG_InteractionOption ***********************************************

// ********** Begin Delegate FDG_OnInteractedSignature *********************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnInteractedSignature_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnInteractedSignature constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnInteractedSignature constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnInteractedSignature Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractedSignature_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractedSignature_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnInteractedSignature Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnInteractedSignature__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractedSignature_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractedSignature_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnInteractedSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractedSignature, AActor* Interactor, FGameplayTag InteractionTag)
{
	struct _Script_EasyGASActions_eventDG_OnInteractedSignature_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
	};
	_Script_EasyGASActions_eventDG_OnInteractedSignature_Parms Parms;
	Parms.Interactor=Interactor;
	Parms.InteractionTag=InteractionTag;
	DG_OnInteractedSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnInteractedSignature ***********************************************

// ********** Begin Delegate FDG_OnFocusChangedSignature *******************************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms
	{
		AActor* Interactor;
		TArray<FDG_InteractionOption> AvailableOptions;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AvailableOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnFocusChangedSignature constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AvailableOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AvailableOptions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnFocusChangedSignature constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnFocusChangedSignature Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_AvailableOptions_Inner = { "AvailableOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_AvailableOptions = { "AvailableOptions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms, AvailableOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AvailableOptions_MetaData), NewProp_AvailableOptions_MetaData) }; // 3911444136
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_AvailableOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::NewProp_AvailableOptions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnFocusChangedSignature Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnFocusChangedSignature__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnFocusChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnFocusChangedSignature, AActor* Interactor, TArray<FDG_InteractionOption> const& AvailableOptions)
{
	struct _Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms
	{
		AActor* Interactor;
		TArray<FDG_InteractionOption> AvailableOptions;
	};
	_Script_EasyGASActions_eventDG_OnFocusChangedSignature_Parms Parms;
	Parms.Interactor=Interactor;
	Parms.AvailableOptions=AvailableOptions;
	DG_OnFocusChangedSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnFocusChangedSignature *********************************************

// ********** Begin Delegate FDG_OnInteractableHoldProgressSignature *******************************
struct Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics
{
	struct _Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
		float ProgressAlpha;
		float RemainingTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// 0.0 to 1.0\n// Seconds remaining\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "0.0 to 1.0\nSeconds remaining" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FDG_OnInteractableHoldProgressSignature constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ProgressAlpha;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RemainingTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FDG_OnInteractableHoldProgressSignature constinit property declarations *
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FDG_OnInteractableHoldProgressSignature Property Definitions **********
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_ProgressAlpha = { "ProgressAlpha", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms, ProgressAlpha), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_RemainingTime = { "RemainingTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms, RemainingTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_ProgressAlpha,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::NewProp_RemainingTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FDG_OnInteractableHoldProgressSignature Property Definitions ************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_EasyGASActions, nullptr, "DG_OnInteractableHoldProgressSignature__DelegateSignature", 	Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FDG_OnInteractableHoldProgressSignature_DelegateWrapper(const FMulticastScriptDelegate& DG_OnInteractableHoldProgressSignature, AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	struct _Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
		float ProgressAlpha;
		float RemainingTime;
	};
	_Script_EasyGASActions_eventDG_OnInteractableHoldProgressSignature_Parms Parms;
	Parms.Interactor=Interactor;
	Parms.InteractionTag=InteractionTag;
	Parms.ProgressAlpha=ProgressAlpha;
	Parms.RemainingTime=RemainingTime;
	DG_OnInteractableHoldProgressSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FDG_OnInteractableHoldProgressSignature *********************************

// ********** Begin Class UDG_InteractableComponent Function AddAffiliatedActorForTag **************
struct Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics
{
	struct DG_InteractableComponent_eventAddAffiliatedActorForTag_Parms
	{
		FGameplayTag InteractionTag;
		AActor* ActorToAdd;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// Runtime helpers to link/unlink an actor to a specific InteractionTag option\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Runtime helpers to link/unlink an actor to a specific InteractionTag option" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddAffiliatedActorForTag constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorToAdd;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddAffiliatedActorForTag constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddAffiliatedActorForTag Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventAddAffiliatedActorForTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::NewProp_ActorToAdd = { "ActorToAdd", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventAddAffiliatedActorForTag_Parms, ActorToAdd), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::NewProp_ActorToAdd,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::PropPointers) < 2048);
// ********** End Function AddAffiliatedActorForTag Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "AddAffiliatedActorForTag", 	Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::DG_InteractableComponent_eventAddAffiliatedActorForTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::DG_InteractableComponent_eventAddAffiliatedActorForTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execAddAffiliatedActorForTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_GET_OBJECT(AActor,Z_Param_ActorToAdd);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddAffiliatedActorForTag(Z_Param_InteractionTag,Z_Param_ActorToAdd);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function AddAffiliatedActorForTag ****************

// ********** Begin Class UDG_InteractableComponent Function CanInteractWithTag ********************
struct Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics
{
	struct DG_InteractableComponent_eventCanInteractWithTag_Parms
	{
		const AActor* Interactor;
		FGameplayTag InteractionTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanInteractWithTag constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanInteractWithTag constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanInteractWithTag Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventCanInteractWithTag_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactor_MetaData), NewProp_Interactor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventCanInteractWithTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractableComponent_eventCanInteractWithTag_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractableComponent_eventCanInteractWithTag_Parms), &Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::PropPointers) < 2048);
// ********** End Function CanInteractWithTag Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "CanInteractWithTag", 	Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::DG_InteractableComponent_eventCanInteractWithTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::DG_InteractableComponent_eventCanInteractWithTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execCanInteractWithTag)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanInteractWithTag(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function CanInteractWithTag **********************

// ********** Begin Class UDG_InteractableComponent Function ExecuteInteraction ********************
struct Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics
{
	struct DG_InteractableComponent_eventExecuteInteraction_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExecuteInteraction constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExecuteInteraction constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExecuteInteraction Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventExecuteInteraction_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventExecuteInteraction_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractableComponent_eventExecuteInteraction_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractableComponent_eventExecuteInteraction_Parms), &Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::PropPointers) < 2048);
// ********** End Function ExecuteInteraction Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "ExecuteInteraction", 	Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::DG_InteractableComponent_eventExecuteInteraction_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::DG_InteractableComponent_eventExecuteInteraction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execExecuteInteraction)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ExecuteInteraction(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function ExecuteInteraction **********************

// ********** Begin Class UDG_InteractableComponent Function GetAvailableInteractionTags ***********
struct Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics
{
	struct DG_InteractableComponent_eventGetAvailableInteractionTags_Parms
	{
		const AActor* Interactor;
		FGameplayTagContainer ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// Returns just the GameplayTags of currently valid options (handy for quick UI tag checks)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Returns just the GameplayTags of currently valid options (handy for quick UI tag checks)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAvailableInteractionTags constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAvailableInteractionTags constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAvailableInteractionTags Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetAvailableInteractionTags_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactor_MetaData), NewProp_Interactor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetAvailableInteractionTags_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(0, nullptr) }; // 3438578166
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::PropPointers) < 2048);
// ********** End Function GetAvailableInteractionTags Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "GetAvailableInteractionTags", 	Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::DG_InteractableComponent_eventGetAvailableInteractionTags_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::DG_InteractableComponent_eventGetAvailableInteractionTags_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execGetAvailableInteractionTags)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTagContainer*)Z_Param__Result=P_THIS->GetAvailableInteractionTags(Z_Param_Interactor);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function GetAvailableInteractionTags *************

// ********** Begin Class UDG_InteractableComponent Function GetAvailableOptions *******************
struct Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics
{
	struct DG_InteractableComponent_eventGetAvailableOptions_Parms
	{
		const AActor* Interactor;
		TArray<FDG_InteractionOption> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAvailableOptions constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAvailableOptions constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAvailableOptions Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetAvailableOptions_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactor_MetaData), NewProp_Interactor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetAvailableOptions_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::PropPointers) < 2048);
// ********** End Function GetAvailableOptions Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "GetAvailableOptions", 	Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::DG_InteractableComponent_eventGetAvailableOptions_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::DG_InteractableComponent_eventGetAvailableOptions_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execGetAvailableOptions)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FDG_InteractionOption>*)Z_Param__Result=P_THIS->GetAvailableOptions(Z_Param_Interactor);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function GetAvailableOptions *********************

// ********** Begin Class UDG_InteractableComponent Function GetHoldDurationForTag *****************
struct Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics
{
	struct DG_InteractableComponent_eventGetHoldDurationForTag_Parms
	{
		const AActor* Interactor;
		FGameplayTag InteractionTag;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Interactor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetHoldDurationForTag constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetHoldDurationForTag constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetHoldDurationForTag Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetHoldDurationForTag_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Interactor_MetaData), NewProp_Interactor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetHoldDurationForTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetHoldDurationForTag_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::PropPointers) < 2048);
// ********** End Function GetHoldDurationForTag Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "GetHoldDurationForTag", 	Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::DG_InteractableComponent_eventGetHoldDurationForTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::DG_InteractableComponent_eventGetHoldDurationForTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execGetHoldDurationForTag)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHoldDurationForTag(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function GetHoldDurationForTag *******************

// ********** Begin Class UDG_InteractableComponent Function GetOwnerColliderNames *****************
struct Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics
{
	struct DG_InteractableComponent_eventGetOwnerColliderNames_Parms
	{
		TArray<FName> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOwnerColliderNames constinit property declarations *****************
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOwnerColliderNames constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOwnerColliderNames Property Definitions ****************************
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventGetOwnerColliderNames_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::PropPointers) < 2048);
// ********** End Function GetOwnerColliderNames Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "GetOwnerColliderNames", 	Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::DG_InteractableComponent_eventGetOwnerColliderNames_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::DG_InteractableComponent_eventGetOwnerColliderNames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execGetOwnerColliderNames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FName>*)Z_Param__Result=P_THIS->GetOwnerColliderNames();
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function GetOwnerColliderNames *******************

// ********** Begin Class UDG_InteractableComponent Function HandleBeginFocus **********************
struct DG_InteractableComponent_eventHandleBeginFocus_Parms
{
	AActor* Interactor;
	TArray<FDG_InteractionOption> AvailableOptions;
};
static FName NAME_UDG_InteractableComponent_HandleBeginFocus = FName(TEXT("HandleBeginFocus"));
void UDG_InteractableComponent::HandleBeginFocus(AActor* Interactor, TArray<FDG_InteractionOption> const& AvailableOptions)
{
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_HandleBeginFocus);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		DG_InteractableComponent_eventHandleBeginFocus_Parms Parms;
		Parms.Interactor=Interactor;
		Parms.AvailableOptions=AvailableOptions;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		HandleBeginFocus_Implementation(Interactor, AvailableOptions);
	}
}
struct Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Visuals" },
		{ "Comment", "// --- Overridable Events (for creating reusable Child Blueprint Components) ---\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "--- Overridable Events (for creating reusable Child Blueprint Components) ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AvailableOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleBeginFocus constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AvailableOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AvailableOptions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleBeginFocus constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleBeginFocus Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleBeginFocus_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_AvailableOptions_Inner = { "AvailableOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_AvailableOptions = { "AvailableOptions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleBeginFocus_Parms, AvailableOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AvailableOptions_MetaData), NewProp_AvailableOptions_MetaData) }; // 3911444136
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_AvailableOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::NewProp_AvailableOptions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::PropPointers) < 2048);
// ********** End Function HandleBeginFocus Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "HandleBeginFocus", 	Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventHandleBeginFocus_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventHandleBeginFocus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execHandleBeginFocus)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_TARRAY_REF(FDG_InteractionOption,Z_Param_Out_AvailableOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleBeginFocus_Implementation(Z_Param_Interactor,Z_Param_Out_AvailableOptions);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function HandleBeginFocus ************************

// ********** Begin Class UDG_InteractableComponent Function HandleEndFocus ************************
struct DG_InteractableComponent_eventHandleEndFocus_Parms
{
	AActor* Interactor;
};
static FName NAME_UDG_InteractableComponent_HandleEndFocus = FName(TEXT("HandleEndFocus"));
void UDG_InteractableComponent::HandleEndFocus(AActor* Interactor)
{
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_HandleEndFocus);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		DG_InteractableComponent_eventHandleEndFocus_Parms Parms;
		Parms.Interactor=Interactor;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		HandleEndFocus_Implementation(Interactor);
	}
}
struct Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Visuals" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleEndFocus constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleEndFocus constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleEndFocus Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleEndFocus_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::NewProp_Interactor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::PropPointers) < 2048);
// ********** End Function HandleEndFocus Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "HandleEndFocus", 	Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventHandleEndFocus_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventHandleEndFocus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execHandleEndFocus)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleEndFocus_Implementation(Z_Param_Interactor);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function HandleEndFocus **************************

// ********** Begin Class UDG_InteractableComponent Function HandleHoldProgress ********************
struct DG_InteractableComponent_eventHandleHoldProgress_Parms
{
	AActor* Interactor;
	FGameplayTag InteractionTag;
	float ProgressAlpha;
	float RemainingTime;
};
static FName NAME_UDG_InteractableComponent_HandleHoldProgress = FName(TEXT("HandleHoldProgress"));
void UDG_InteractableComponent::HandleHoldProgress(AActor* Interactor, FGameplayTag InteractionTag, float ProgressAlpha, float RemainingTime)
{
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_HandleHoldProgress);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		DG_InteractableComponent_eventHandleHoldProgress_Parms Parms;
		Parms.Interactor=Interactor;
		Parms.InteractionTag=InteractionTag;
		Parms.ProgressAlpha=ProgressAlpha;
		Parms.RemainingTime=RemainingTime;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		HandleHoldProgress_Implementation(Interactor, InteractionTag, ProgressAlpha, RemainingTime);
	}
}
struct Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Visuals" },
		{ "Comment", "// Overridable Event for reusable Child Blueprint Components (e.g., BP_RadialWidgetInteractable)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Overridable Event for reusable Child Blueprint Components (e.g., BP_RadialWidgetInteractable)" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleHoldProgress constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ProgressAlpha;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RemainingTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleHoldProgress constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleHoldProgress Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleHoldProgress_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleHoldProgress_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_ProgressAlpha = { "ProgressAlpha", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleHoldProgress_Parms, ProgressAlpha), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_RemainingTime = { "RemainingTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleHoldProgress_Parms, RemainingTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_ProgressAlpha,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::NewProp_RemainingTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::PropPointers) < 2048);
// ********** End Function HandleHoldProgress Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "HandleHoldProgress", 	Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventHandleHoldProgress_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventHandleHoldProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execHandleHoldProgress)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_GET_PROPERTY(FFloatProperty,Z_Param_ProgressAlpha);
	P_GET_PROPERTY(FFloatProperty,Z_Param_RemainingTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleHoldProgress_Implementation(Z_Param_Interactor,Z_Param_InteractionTag,Z_Param_ProgressAlpha,Z_Param_RemainingTime);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function HandleHoldProgress **********************

// ********** Begin Class UDG_InteractableComponent Function HandleInteracted **********************
struct DG_InteractableComponent_eventHandleInteracted_Parms
{
	AActor* Interactor;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractableComponent_HandleInteracted = FName(TEXT("HandleInteracted"));
void UDG_InteractableComponent::HandleInteracted(AActor* Interactor, FGameplayTag InteractionTag)
{
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_HandleInteracted);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		DG_InteractableComponent_eventHandleInteracted_Parms Parms;
		Parms.Interactor=Interactor;
		Parms.InteractionTag=InteractionTag;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		HandleInteracted_Implementation(Interactor, InteractionTag);
	}
}
struct Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Visuals" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleInteracted constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleInteracted constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleInteracted Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleInteracted_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleInteracted_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::PropPointers) < 2048);
// ********** End Function HandleInteracted Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "HandleInteracted", 	Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventHandleInteracted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventHandleInteracted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execHandleInteracted)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleInteracted_Implementation(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function HandleInteracted ************************

// ********** Begin Class UDG_InteractableComponent Function HandleInteractionReleased *************
struct DG_InteractableComponent_eventHandleInteractionReleased_Parms
{
	AActor* Interactor;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractableComponent_HandleInteractionReleased = FName(TEXT("HandleInteractionReleased"));
void UDG_InteractableComponent::HandleInteractionReleased(AActor* Interactor, FGameplayTag InteractionTag)
{
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_HandleInteractionReleased);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		DG_InteractableComponent_eventHandleInteractionReleased_Parms Parms;
		Parms.Interactor=Interactor;
		Parms.InteractionTag=InteractionTag;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		HandleInteractionReleased_Implementation(Interactor, InteractionTag);
	}
}
struct Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Visuals" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleInteractionReleased constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleInteractionReleased constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleInteractionReleased Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleInteractionReleased_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventHandleInteractionReleased_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::PropPointers) < 2048);
// ********** End Function HandleInteractionReleased Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "HandleInteractionReleased", 	Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventHandleInteractionReleased_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventHandleInteractionReleased_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execHandleInteractionReleased)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleInteractionReleased_Implementation(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function HandleInteractionReleased ***************

// ********** Begin Class UDG_InteractableComponent Function Multicast_NotifyInteracted ************
struct DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms
{
	AActor* Interactor;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractableComponent_Multicast_NotifyInteracted = FName(TEXT("Multicast_NotifyInteracted"));
void UDG_InteractableComponent::Multicast_NotifyInteracted(AActor* Interactor, FGameplayTag InteractionTag)
{
	DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms Parms;
	Parms.Interactor=Interactor;
	Parms.InteractionTag=InteractionTag;
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_Multicast_NotifyInteracted);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Multicast_NotifyInteracted constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Multicast_NotifyInteracted constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Multicast_NotifyInteracted Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::PropPointers) < 2048);
// ********** End Function Multicast_NotifyInteracted Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "Multicast_NotifyInteracted", 	Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00044CC1, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventMulticast_NotifyInteracted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execMulticast_NotifyInteracted)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Multicast_NotifyInteracted_Implementation(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function Multicast_NotifyInteracted **************

// ********** Begin Class UDG_InteractableComponent Function Multicast_NotifyReleased **************
struct DG_InteractableComponent_eventMulticast_NotifyReleased_Parms
{
	AActor* Interactor;
	FGameplayTag InteractionTag;
};
static FName NAME_UDG_InteractableComponent_Multicast_NotifyReleased = FName(TEXT("Multicast_NotifyReleased"));
void UDG_InteractableComponent::Multicast_NotifyReleased(AActor* Interactor, FGameplayTag InteractionTag)
{
	DG_InteractableComponent_eventMulticast_NotifyReleased_Parms Parms;
	Parms.Interactor=Interactor;
	Parms.InteractionTag=InteractionTag;
	UFunction* Func = FindFunctionChecked(NAME_UDG_InteractableComponent_Multicast_NotifyReleased);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Multicast_NotifyReleased constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Multicast_NotifyReleased constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Multicast_NotifyReleased Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventMulticast_NotifyReleased_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventMulticast_NotifyReleased_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::NewProp_InteractionTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::PropPointers) < 2048);
// ********** End Function Multicast_NotifyReleased Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "Multicast_NotifyReleased", 	Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::PropPointers), 
sizeof(DG_InteractableComponent_eventMulticast_NotifyReleased_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00044CC1, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_InteractableComponent_eventMulticast_NotifyReleased_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execMulticast_NotifyReleased)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Multicast_NotifyReleased_Implementation(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function Multicast_NotifyReleased ****************

// ********** Begin Class UDG_InteractableComponent Function ReleaseInteraction ********************
struct Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics
{
	struct DG_InteractableComponent_eventReleaseInteraction_Parms
	{
		AActor* Interactor;
		FGameplayTag InteractionTag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ReleaseInteraction constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Interactor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ReleaseInteraction constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ReleaseInteraction Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_Interactor = { "Interactor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventReleaseInteraction_Parms, Interactor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventReleaseInteraction_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
void Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((DG_InteractableComponent_eventReleaseInteraction_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DG_InteractableComponent_eventReleaseInteraction_Parms), &Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_Interactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::PropPointers) < 2048);
// ********** End Function ReleaseInteraction Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "ReleaseInteraction", 	Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::DG_InteractableComponent_eventReleaseInteraction_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::DG_InteractableComponent_eventReleaseInteraction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execReleaseInteraction)
{
	P_GET_OBJECT(AActor,Z_Param_Interactor);
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ReleaseInteraction(Z_Param_Interactor,Z_Param_InteractionTag);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function ReleaseInteraction **********************

// ********** Begin Class UDG_InteractableComponent Function RemoveAffiliatedActorForTag ***********
struct Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics
{
	struct DG_InteractableComponent_eventRemoveAffiliatedActorForTag_Parms
	{
		FGameplayTag InteractionTag;
		AActor* ActorToRemove;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemoveAffiliatedActorForTag constinit property declarations ***********
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionTag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorToRemove;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemoveAffiliatedActorForTag constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemoveAffiliatedActorForTag Property Definitions **********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::NewProp_InteractionTag = { "InteractionTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventRemoveAffiliatedActorForTag_Parms, InteractionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::NewProp_ActorToRemove = { "ActorToRemove", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_InteractableComponent_eventRemoveAffiliatedActorForTag_Parms, ActorToRemove), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::NewProp_InteractionTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::NewProp_ActorToRemove,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::PropPointers) < 2048);
// ********** End Function RemoveAffiliatedActorForTag Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_InteractableComponent, nullptr, "RemoveAffiliatedActorForTag", 	Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::DG_InteractableComponent_eventRemoveAffiliatedActorForTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::DG_InteractableComponent_eventRemoveAffiliatedActorForTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UDG_InteractableComponent::execRemoveAffiliatedActorForTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InteractionTag);
	P_GET_OBJECT(AActor,Z_Param_ActorToRemove);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveAffiliatedActorForTag(Z_Param_InteractionTag,Z_Param_ActorToRemove);
	P_NATIVE_END;
}
// ********** End Class UDG_InteractableComponent Function RemoveAffiliatedActorForTag *************

// ********** Begin Class UDG_InteractableComponent ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_InteractableComponent;
UClass* UDG_InteractableComponent::GetPrivateStaticClass()
{
	using TClass = UDG_InteractableComponent;
	if (!Z_Registration_Info_UClass_UDG_InteractableComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_InteractableComponent"),
			Z_Registration_Info_UClass_UDG_InteractableComponent.InnerSingleton,
			StaticRegisterNativesUDG_InteractableComponent,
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
	return Z_Registration_Info_UClass_UDG_InteractableComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_InteractableComponent_NoRegister()
{
	return UDG_InteractableComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_InteractableComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "Comment", "// Blueprintable lets developers create child BPs (e.g., BP_OutlineInteractable, BP_IconInteractable)\n" },
		{ "IncludePath", "Interaction/DG_InteractableComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Blueprintable lets developers create child BPs (e.g., BP_OutlineInteractable, BP_IconInteractable)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetColliderName_MetaData[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// Pick the specific hitbox on this Actor (leave None to match any collider on the Actor)\n" },
		{ "GetOptions", "GetOwnerColliderNames" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Pick the specific hitbox on this Actor (leave None to match any collider on the Actor)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsInteractable_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InteractionOptions_MetaData[] = {
		{ "Category", "Interaction" },
		{ "Comment", "// List of interaction options supported by this hitbox (e.g., Left Click vs Right Click)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "TitleProperty", "InteractionTag" },
		{ "ToolTip", "List of interaction options supported by this hitbox (e.g., Left Click vs Right Click)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInteracted_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "Comment", "// --- Event Dispatchers (for binding inside an Actor's Event Graph) ---\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "--- Event Dispatchers (for binding inside an Actor's Event Graph) ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnBeginFocus_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnEndFocus_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInteractionReleased_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHoldProgress_MetaData[] = {
		{ "Category", "Interaction|Events" },
		{ "Comment", "// Event Dispatcher for binding in an Actor's Event Graph (e.g., rotating a lever or updating a 3D Widget)\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "Event Dispatcher for binding in an Actor's Event Graph (e.g., rotating a lever or updating a 3D Widget)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bForwardFocusToAffiliatedActors_MetaData[] = {
		{ "Category", "Interaction|Affiliated" },
		{ "Comment", "// If true, looking at this interactable forwards BeginFocus / EndFocus to AffiliatedActors of currently valid options\n" },
		{ "ModuleRelativePath", "Public/Interaction/DG_InteractableComponent.h" },
		{ "ToolTip", "If true, looking at this interactable forwards BeginFocus / EndFocus to AffiliatedActors of currently valid options" },
	};
#endif // WITH_METADATA

// ********** Begin Class UDG_InteractableComponent constinit property declarations ****************
	static const UECodeGen_Private::FNamePropertyParams NewProp_TargetColliderName;
	static void NewProp_bIsInteractable_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInteractable;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InteractionOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InteractionOptions;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInteracted;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBeginFocus;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnEndFocus;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInteractionReleased;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHoldProgress;
	static void NewProp_bForwardFocusToAffiliatedActors_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bForwardFocusToAffiliatedActors;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UDG_InteractableComponent constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddAffiliatedActorForTag"), .Pointer = &UDG_InteractableComponent::execAddAffiliatedActorForTag },
		{ .NameUTF8 = UTF8TEXT("CanInteractWithTag"), .Pointer = &UDG_InteractableComponent::execCanInteractWithTag },
		{ .NameUTF8 = UTF8TEXT("ExecuteInteraction"), .Pointer = &UDG_InteractableComponent::execExecuteInteraction },
		{ .NameUTF8 = UTF8TEXT("GetAvailableInteractionTags"), .Pointer = &UDG_InteractableComponent::execGetAvailableInteractionTags },
		{ .NameUTF8 = UTF8TEXT("GetAvailableOptions"), .Pointer = &UDG_InteractableComponent::execGetAvailableOptions },
		{ .NameUTF8 = UTF8TEXT("GetHoldDurationForTag"), .Pointer = &UDG_InteractableComponent::execGetHoldDurationForTag },
		{ .NameUTF8 = UTF8TEXT("GetOwnerColliderNames"), .Pointer = &UDG_InteractableComponent::execGetOwnerColliderNames },
		{ .NameUTF8 = UTF8TEXT("HandleBeginFocus"), .Pointer = &UDG_InteractableComponent::execHandleBeginFocus },
		{ .NameUTF8 = UTF8TEXT("HandleEndFocus"), .Pointer = &UDG_InteractableComponent::execHandleEndFocus },
		{ .NameUTF8 = UTF8TEXT("HandleHoldProgress"), .Pointer = &UDG_InteractableComponent::execHandleHoldProgress },
		{ .NameUTF8 = UTF8TEXT("HandleInteracted"), .Pointer = &UDG_InteractableComponent::execHandleInteracted },
		{ .NameUTF8 = UTF8TEXT("HandleInteractionReleased"), .Pointer = &UDG_InteractableComponent::execHandleInteractionReleased },
		{ .NameUTF8 = UTF8TEXT("Multicast_NotifyInteracted"), .Pointer = &UDG_InteractableComponent::execMulticast_NotifyInteracted },
		{ .NameUTF8 = UTF8TEXT("Multicast_NotifyReleased"), .Pointer = &UDG_InteractableComponent::execMulticast_NotifyReleased },
		{ .NameUTF8 = UTF8TEXT("ReleaseInteraction"), .Pointer = &UDG_InteractableComponent::execReleaseInteraction },
		{ .NameUTF8 = UTF8TEXT("RemoveAffiliatedActorForTag"), .Pointer = &UDG_InteractableComponent::execRemoveAffiliatedActorForTag },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_InteractableComponent_AddAffiliatedActorForTag, "AddAffiliatedActorForTag" }, // 2889346839
		{ &Z_Construct_UFunction_UDG_InteractableComponent_CanInteractWithTag, "CanInteractWithTag" }, // 2514160758
		{ &Z_Construct_UFunction_UDG_InteractableComponent_ExecuteInteraction, "ExecuteInteraction" }, // 1301674798
		{ &Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableInteractionTags, "GetAvailableInteractionTags" }, // 3775127691
		{ &Z_Construct_UFunction_UDG_InteractableComponent_GetAvailableOptions, "GetAvailableOptions" }, // 822564015
		{ &Z_Construct_UFunction_UDG_InteractableComponent_GetHoldDurationForTag, "GetHoldDurationForTag" }, // 2251733190
		{ &Z_Construct_UFunction_UDG_InteractableComponent_GetOwnerColliderNames, "GetOwnerColliderNames" }, // 1745795145
		{ &Z_Construct_UFunction_UDG_InteractableComponent_HandleBeginFocus, "HandleBeginFocus" }, // 461858971
		{ &Z_Construct_UFunction_UDG_InteractableComponent_HandleEndFocus, "HandleEndFocus" }, // 521338246
		{ &Z_Construct_UFunction_UDG_InteractableComponent_HandleHoldProgress, "HandleHoldProgress" }, // 284719588
		{ &Z_Construct_UFunction_UDG_InteractableComponent_HandleInteracted, "HandleInteracted" }, // 1791727733
		{ &Z_Construct_UFunction_UDG_InteractableComponent_HandleInteractionReleased, "HandleInteractionReleased" }, // 3172505059
		{ &Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyInteracted, "Multicast_NotifyInteracted" }, // 4152887943
		{ &Z_Construct_UFunction_UDG_InteractableComponent_Multicast_NotifyReleased, "Multicast_NotifyReleased" }, // 2160607545
		{ &Z_Construct_UFunction_UDG_InteractableComponent_ReleaseInteraction, "ReleaseInteraction" }, // 893480563
		{ &Z_Construct_UFunction_UDG_InteractableComponent_RemoveAffiliatedActorForTag, "RemoveAffiliatedActorForTag" }, // 176489269
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDG_InteractableComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_InteractableComponent_Statics

// ********** Begin Class UDG_InteractableComponent Property Definitions ***************************
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_TargetColliderName = { "TargetColliderName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, TargetColliderName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetColliderName_MetaData), NewProp_TargetColliderName_MetaData) };
void Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bIsInteractable_SetBit(void* Obj)
{
	((UDG_InteractableComponent*)Obj)->bIsInteractable = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bIsInteractable = { "bIsInteractable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractableComponent), &Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bIsInteractable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsInteractable_MetaData), NewProp_bIsInteractable_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_InteractionOptions_Inner = { "InteractionOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDG_InteractionOption, METADATA_PARAMS(0, nullptr) }; // 3911444136
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_InteractionOptions = { "InteractionOptions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, InteractionOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InteractionOptions_MetaData), NewProp_InteractionOptions_MetaData) }; // 3911444136
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnInteracted = { "OnInteracted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, OnInteracted), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInteracted_MetaData), NewProp_OnInteracted_MetaData) }; // 1589088674
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnBeginFocus = { "OnBeginFocus", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, OnBeginFocus), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnBeginFocus_MetaData), NewProp_OnBeginFocus_MetaData) }; // 1066013841
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnEndFocus = { "OnEndFocus", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, OnEndFocus), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnFocusChangedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnEndFocus_MetaData), NewProp_OnEndFocus_MetaData) }; // 1066013841
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnInteractionReleased = { "OnInteractionReleased", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, OnInteractionReleased), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInteractionReleased_MetaData), NewProp_OnInteractionReleased_MetaData) }; // 1589088674
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnHoldProgress = { "OnHoldProgress", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDG_InteractableComponent, OnHoldProgress), Z_Construct_UDelegateFunction_EasyGASActions_DG_OnInteractableHoldProgressSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHoldProgress_MetaData), NewProp_OnHoldProgress_MetaData) }; // 4182568961
void Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bForwardFocusToAffiliatedActors_SetBit(void* Obj)
{
	((UDG_InteractableComponent*)Obj)->bForwardFocusToAffiliatedActors = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bForwardFocusToAffiliatedActors = { "bForwardFocusToAffiliatedActors", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UDG_InteractableComponent), &Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bForwardFocusToAffiliatedActors_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bForwardFocusToAffiliatedActors_MetaData), NewProp_bForwardFocusToAffiliatedActors_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDG_InteractableComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_TargetColliderName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bIsInteractable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_InteractionOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_InteractionOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnInteracted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnBeginFocus,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnEndFocus,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnInteractionReleased,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_OnHoldProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDG_InteractableComponent_Statics::NewProp_bForwardFocusToAffiliatedActors,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableComponent_Statics::PropPointers) < 2048);
// ********** End Class UDG_InteractableComponent Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UDG_InteractableComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_InteractableComponent_Statics::ClassParams = {
	&UDG_InteractableComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UDG_InteractableComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_InteractableComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_InteractableComponent_Statics::Class_MetaDataParams)
};
void UDG_InteractableComponent::StaticRegisterNativesUDG_InteractableComponent()
{
	UClass* Class = UDG_InteractableComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_InteractableComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_InteractableComponent()
{
	if (!Z_Registration_Info_UClass_UDG_InteractableComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_InteractableComponent.OuterSingleton, Z_Construct_UClass_UDG_InteractableComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_InteractableComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_InteractableComponent);
UDG_InteractableComponent::~UDG_InteractableComponent() {}
// ********** End Class UDG_InteractableComponent **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDG_InteractionOption::StaticStruct, Z_Construct_UScriptStruct_FDG_InteractionOption_Statics::NewStructOps, TEXT("DG_InteractionOption"),&Z_Registration_Info_UScriptStruct_FDG_InteractionOption, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDG_InteractionOption), 3911444136U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_InteractionPresentationData, UDG_InteractionPresentationData::StaticClass, TEXT("UDG_InteractionPresentationData"), &Z_Registration_Info_UClass_UDG_InteractionPresentationData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_InteractionPresentationData), 3052267430U) },
		{ Z_Construct_UClass_UDG_InteractableComponent, UDG_InteractableComponent::StaticClass, TEXT("UDG_InteractableComponent"), &Z_Registration_Info_UClass_UDG_InteractableComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_InteractableComponent), 2365961844U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_2283768576{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Interaction_DG_InteractableComponent_h__Script_EasyGASActions_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
