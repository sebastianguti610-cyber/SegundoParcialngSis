// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/BuilderOleadaFacil.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBuilderOleadaFacil() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleadaFacil_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleadaFacil();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleada_NoRegister();
// End Cross Module References
	void UBuilderOleadaFacil::StaticRegisterNativesUBuilderOleadaFacil()
	{
	}
	UClass* Z_Construct_UClass_UBuilderOleadaFacil_NoRegister()
	{
		return UBuilderOleadaFacil::StaticClass();
	}
	struct Z_Construct_UClass_UBuilderOleadaFacil_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBuilderOleadaFacil_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBuilderOleadaFacil_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Builder Concreto: construye una oleada de dificultad FACIL.\n * Pocos enemigos, ningun jefe, varios power-ups y mucho tiempo\n * entre apariciones. Ideal para los primeros niveles del juego.\n */" },
		{ "IncludePath", "BuilderOleadaFacil.h" },
		{ "ModuleRelativePath", "BuilderOleadaFacil.h" },
		{ "ToolTip", "Builder Concreto: construye una oleada de dificultad FACIL.\nPocos enemigos, ningun jefe, varios power-ups y mucho tiempo\nentre apariciones. Ideal para los primeros niveles del juego." },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UBuilderOleadaFacil_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UBuilderOleada_NoRegister, (int32)VTABLE_OFFSET(UBuilderOleadaFacil, IBuilderOleada), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBuilderOleadaFacil_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBuilderOleadaFacil>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UBuilderOleadaFacil_Statics::ClassParams = {
		&UBuilderOleadaFacil::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UBuilderOleadaFacil_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBuilderOleadaFacil_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBuilderOleadaFacil()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UBuilderOleadaFacil_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UBuilderOleadaFacil, 3247315376);
	template<> NAVESUSFX2026_API UClass* StaticClass<UBuilderOleadaFacil>()
	{
		return UBuilderOleadaFacil::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UBuilderOleadaFacil(Z_Construct_UClass_UBuilderOleadaFacil, &UBuilderOleadaFacil::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UBuilderOleadaFacil"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBuilderOleadaFacil);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
