// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/BuilderEscenarioNebulosa.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBuilderEscenarioNebulosa() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderEscenarioNebulosa_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderEscenarioNebulosa();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderEscenario_NoRegister();
// End Cross Module References
	void UBuilderEscenarioNebulosa::StaticRegisterNativesUBuilderEscenarioNebulosa()
	{
	}
	UClass* Z_Construct_UClass_UBuilderEscenarioNebulosa_NoRegister()
	{
		return UBuilderEscenarioNebulosa::StaticClass();
	}
	struct Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Builder Concreto: escenario NEBULOSA.\n * Campo denso de asteroides con niebla espacial que reduce la\n * visibilidad. Pocos enemigos pero dificil navegacion.\n * Ideal para niveles de sigilo o exploracion.\n */" },
		{ "IncludePath", "BuilderEscenarioNebulosa.h" },
		{ "ModuleRelativePath", "BuilderEscenarioNebulosa.h" },
		{ "ToolTip", "Builder Concreto: escenario NEBULOSA.\nCampo denso de asteroides con niebla espacial que reduce la\nvisibilidad. Pocos enemigos pero dificil navegacion.\nIdeal para niveles de sigilo o exploracion." },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UBuilderEscenario_NoRegister, (int32)VTABLE_OFFSET(UBuilderEscenarioNebulosa, IBuilderEscenario), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBuilderEscenarioNebulosa>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::ClassParams = {
		&UBuilderEscenarioNebulosa::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBuilderEscenarioNebulosa()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UBuilderEscenarioNebulosa_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UBuilderEscenarioNebulosa, 1991426825);
	template<> NAVESUSFX2026_API UClass* StaticClass<UBuilderEscenarioNebulosa>()
	{
		return UBuilderEscenarioNebulosa::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UBuilderEscenarioNebulosa(Z_Construct_UClass_UBuilderEscenarioNebulosa, &UBuilderEscenarioNebulosa::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UBuilderEscenarioNebulosa"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBuilderEscenarioNebulosa);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
