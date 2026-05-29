// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/DirectorOleadas.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDirectorOleadas() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UDirectorOleadas_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UDirectorOleadas();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void UDirectorOleadas::StaticRegisterNativesUDirectorOleadas()
	{
	}
	UClass* Z_Construct_UClass_UDirectorOleadas_NoRegister()
	{
		return UDirectorOleadas::StaticClass();
	}
	struct Z_Construct_UClass_UDirectorOleadas_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDirectorOleadas_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDirectorOleadas_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Director del patron Builder para oleadas.\n * Conoce los pasos exactos para construir configuraciones\n * predefinidas de oleadas usando cualquier Builder concreto.\n *\n * Uso:\n *   UBuilderOleadaFacil* Builder = NewObject<UBuilderOleadaFacil>();\n *   UDirectorOleadas* Director   = NewObject<UDirectorOleadas>();\n *   Director->SetBuilder(Builder);\n *   AOleadaEspacial* Oleada = Director->ConstruirOleadaNivel1(GetWorld());\n */" },
		{ "IncludePath", "DirectorOleadas.h" },
		{ "ModuleRelativePath", "DirectorOleadas.h" },
		{ "ToolTip", "Director del patron Builder para oleadas.\nConoce los pasos exactos para construir configuraciones\npredefinidas de oleadas usando cualquier Builder concreto.\n\nUso:\n  UBuilderOleadaFacil* Builder = NewObject<UBuilderOleadaFacil>();\n  UDirectorOleadas* Director   = NewObject<UDirectorOleadas>();\n  Director->SetBuilder(Builder);\n  AOleadaEspacial* Oleada = Director->ConstruirOleadaNivel1(GetWorld());" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDirectorOleadas_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDirectorOleadas>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UDirectorOleadas_Statics::ClassParams = {
		&UDirectorOleadas::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UDirectorOleadas_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDirectorOleadas_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDirectorOleadas()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UDirectorOleadas_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UDirectorOleadas, 319962594);
	template<> NAVESUSFX2026_API UClass* StaticClass<UDirectorOleadas>()
	{
		return UDirectorOleadas::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UDirectorOleadas(Z_Construct_UClass_UDirectorOleadas, &UDirectorOleadas::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UDirectorOleadas"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDirectorOleadas);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
