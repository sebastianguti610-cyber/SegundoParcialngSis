// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/DirectorEscenarios.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDirectorEscenarios() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UDirectorEscenarios_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UDirectorEscenarios();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void UDirectorEscenarios::StaticRegisterNativesUDirectorEscenarios()
	{
	}
	UClass* Z_Construct_UClass_UDirectorEscenarios_NoRegister()
	{
		return UDirectorEscenarios::StaticClass();
	}
	struct Z_Construct_UClass_UDirectorEscenarios_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDirectorEscenarios_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDirectorEscenarios_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Director del patron Builder para escenarios espaciales.\n * Orquesta los pasos del builder para construir escenarios\n * predefinidos listos para usar en el GameMode.\n *\n * Uso:\n *   UBuilderEscenarioAbierto* Builder = NewObject<UBuilderEscenarioAbierto>();\n *   UDirectorEscenarios* Director     = NewObject<UDirectorEscenarios>();\n *   Director->SetBuilder(Builder);\n *   AEscenarioEspacial* Escenario = Director->ConstruirEscenarioInicio(GetWorld());\n */" },
		{ "IncludePath", "DirectorEscenarios.h" },
		{ "ModuleRelativePath", "DirectorEscenarios.h" },
		{ "ToolTip", "Director del patron Builder para escenarios espaciales.\nOrquesta los pasos del builder para construir escenarios\npredefinidos listos para usar en el GameMode.\n\nUso:\n  UBuilderEscenarioAbierto* Builder = NewObject<UBuilderEscenarioAbierto>();\n  UDirectorEscenarios* Director     = NewObject<UDirectorEscenarios>();\n  Director->SetBuilder(Builder);\n  AEscenarioEspacial* Escenario = Director->ConstruirEscenarioInicio(GetWorld());" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDirectorEscenarios_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDirectorEscenarios>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UDirectorEscenarios_Statics::ClassParams = {
		&UDirectorEscenarios::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UDirectorEscenarios_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDirectorEscenarios_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDirectorEscenarios()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UDirectorEscenarios_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UDirectorEscenarios, 2263003496);
	template<> NAVESUSFX2026_API UClass* StaticClass<UDirectorEscenarios>()
	{
		return UDirectorEscenarios::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UDirectorEscenarios(Z_Construct_UClass_UDirectorEscenarios, &UDirectorEscenarios::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UDirectorEscenarios"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDirectorEscenarios);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
