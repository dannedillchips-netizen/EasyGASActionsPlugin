// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DG_AbilityInputInterface.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDG_AbilityInputInterface() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputInterface();
EASYGASACTIONS_API UClass* Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
UPackage* Z_Construct_UPackage__Script_EasyGASActions();
// ********** End Cross Module References **********************************************************

// ********** Begin Interface UDG_AbilityInputInterface Function GetAbilityInputAxis1D *************
struct DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms
{
	FGameplayTag InputTag;
	float ReturnValue;

	/** Constructor, initializes return property only **/
	DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms()
		: ReturnValue(0)
	{
	}
};
float IDG_AbilityInputInterface::GetAbilityInputAxis1D(FGameplayTag InputTag) const
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_GetAbilityInputAxis1D instead.");
	DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UDG_AbilityInputInterface_GetAbilityInputAxis1D = FName(TEXT("GetAbilityInputAxis1D"));
float IDG_AbilityInputInterface::Execute_GetAbilityInputAxis1D(const UObject* O, FGameplayTag InputTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_AbilityInputInterface::StaticClass()));
	DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_AbilityInputInterface_GetAbilityInputAxis1D);
	if (Func)
	{
		Parms.InputTag=std::move(InputTag);
		const_cast<UObject*>(O)->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (const IDG_AbilityInputInterface*)(O->GetNativeInterfaceAddress(UDG_AbilityInputInterface::StaticClass())))
	{
		Parms.ReturnValue = I->GetAbilityInputAxis1D_Implementation(InputTag);
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputInterface.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAbilityInputAxis1D constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAbilityInputAxis1D constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAbilityInputAxis1D Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::PropPointers) < 2048);
// ********** End Function GetAbilityInputAxis1D Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputInterface, nullptr, "GetAbilityInputAxis1D", 	Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::PropPointers), 
sizeof(DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_AbilityInputInterface_eventGetAbilityInputAxis1D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_AbilityInputInterface::execGetAbilityInputAxis1D)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAbilityInputAxis1D_Implementation(Z_Param_InputTag);
	P_NATIVE_END;
}
// ********** End Interface UDG_AbilityInputInterface Function GetAbilityInputAxis1D ***************

// ********** Begin Interface UDG_AbilityInputInterface Function GetAbilityInputAxis2D *************
struct DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms
{
	FGameplayTag InputTag;
	FVector2D ReturnValue;

	/** Constructor, initializes return property only **/
	DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms()
		: ReturnValue(ForceInit)
	{
	}
};
FVector2D IDG_AbilityInputInterface::GetAbilityInputAxis2D(FGameplayTag InputTag) const
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_GetAbilityInputAxis2D instead.");
	DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UDG_AbilityInputInterface_GetAbilityInputAxis2D = FName(TEXT("GetAbilityInputAxis2D"));
FVector2D IDG_AbilityInputInterface::Execute_GetAbilityInputAxis2D(const UObject* O, FGameplayTag InputTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UDG_AbilityInputInterface::StaticClass()));
	DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UDG_AbilityInputInterface_GetAbilityInputAxis2D);
	if (Func)
	{
		Parms.InputTag=std::move(InputTag);
		const_cast<UObject*>(O)->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (const IDG_AbilityInputInterface*)(O->GetNativeInterfaceAddress(UDG_AbilityInputInterface::StaticClass())))
	{
		Parms.ReturnValue = I->GetAbilityInputAxis2D_Implementation(InputTag);
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Abilities|Input" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputInterface.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAbilityInputAxis2D constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAbilityInputAxis2D constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAbilityInputAxis2D Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 517357616
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::NewProp_InputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::PropPointers) < 2048);
// ********** End Function GetAbilityInputAxis2D Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UDG_AbilityInputInterface, nullptr, "GetAbilityInputAxis2D", 	Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::PropPointers), 
sizeof(DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C820C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::Function_MetaDataParams), Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(DG_AbilityInputInterface_eventGetAbilityInputAxis2D_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IDG_AbilityInputInterface::execGetAbilityInputAxis2D)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector2D*)Z_Param__Result=P_THIS->GetAbilityInputAxis2D_Implementation(Z_Param_InputTag);
	P_NATIVE_END;
}
// ********** End Interface UDG_AbilityInputInterface Function GetAbilityInputAxis2D ***************

// ********** Begin Interface UDG_AbilityInputInterface ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UDG_AbilityInputInterface;
UClass* UDG_AbilityInputInterface::GetPrivateStaticClass()
{
	using TClass = UDG_AbilityInputInterface;
	if (!Z_Registration_Info_UClass_UDG_AbilityInputInterface.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("DG_AbilityInputInterface"),
			Z_Registration_Info_UClass_UDG_AbilityInputInterface.InnerSingleton,
			StaticRegisterNativesUDG_AbilityInputInterface,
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
	return Z_Registration_Info_UClass_UDG_AbilityInputInterface.InnerSingleton;
}
UClass* Z_Construct_UClass_UDG_AbilityInputInterface_NoRegister()
{
	return UDG_AbilityInputInterface::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDG_AbilityInputInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Input/DG_AbilityInputInterface.h" },
	};
#endif // WITH_METADATA

// ********** Begin Interface UDG_AbilityInputInterface constinit property declarations ************
// ********** End Interface UDG_AbilityInputInterface constinit property declarations **************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAbilityInputAxis1D"), .Pointer = &IDG_AbilityInputInterface::execGetAbilityInputAxis1D },
		{ .NameUTF8 = UTF8TEXT("GetAbilityInputAxis2D"), .Pointer = &IDG_AbilityInputInterface::execGetAbilityInputAxis2D },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis1D, "GetAbilityInputAxis1D" }, // 4174101862
		{ &Z_Construct_UFunction_UDG_AbilityInputInterface_GetAbilityInputAxis2D, "GetAbilityInputAxis2D" }, // 3908865666
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IDG_AbilityInputInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UDG_AbilityInputInterface_Statics
UObject* (*const Z_Construct_UClass_UDG_AbilityInputInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_EasyGASActions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityInputInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDG_AbilityInputInterface_Statics::ClassParams = {
	&UDG_AbilityInputInterface::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDG_AbilityInputInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UDG_AbilityInputInterface_Statics::Class_MetaDataParams)
};
void UDG_AbilityInputInterface::StaticRegisterNativesUDG_AbilityInputInterface()
{
	UClass* Class = UDG_AbilityInputInterface::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UDG_AbilityInputInterface_Statics::Funcs));
}
UClass* Z_Construct_UClass_UDG_AbilityInputInterface()
{
	if (!Z_Registration_Info_UClass_UDG_AbilityInputInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDG_AbilityInputInterface.OuterSingleton, Z_Construct_UClass_UDG_AbilityInputInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDG_AbilityInputInterface.OuterSingleton;
}
UDG_AbilityInputInterface::UDG_AbilityInputInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UDG_AbilityInputInterface);
// ********** End Interface UDG_AbilityInputInterface **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h__Script_EasyGASActions_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDG_AbilityInputInterface, UDG_AbilityInputInterface::StaticClass, TEXT("UDG_AbilityInputInterface"), &Z_Registration_Info_UClass_UDG_AbilityInputInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDG_AbilityInputInterface), 3501197533U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h__Script_EasyGASActions_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h__Script_EasyGASActions_2478637174{
	TEXT("/Script/EasyGASActions"),
	Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h__Script_EasyGASActions_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_danne_Desktop_Plugins_Build_EasyGASActions_HostProject_Plugins_EasyGASActions_Source_EasyGASActions_Public_Input_DG_AbilityInputInterface_h__Script_EasyGASActions_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
