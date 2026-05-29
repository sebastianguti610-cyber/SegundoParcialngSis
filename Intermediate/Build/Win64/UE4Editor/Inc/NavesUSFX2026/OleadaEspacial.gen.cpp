// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/OleadaEspacial.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeOleadaEspacial() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AOleadaEspacial_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AOleadaEspacial();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AOleadaEspacial::StaticRegisterNativesAOleadaEspacial()
	{
	}
	UClass* Z_Construct_UClass_AOleadaEspacial_NoRegister()
	{
		return AOleadaEspacial::StaticClass();
	}
	struct Z_Construct_UClass_AOleadaEspacial_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CantidadEnemigos_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CantidadEnemigos;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CantidadJefes_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CantidadJefes;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CantidadPowerUps_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CantidadPowerUps;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_NivelDificultad_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_NivelDificultad;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_IntervaloSpawn_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_IntervaloSpawn;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AOleadaEspacial_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Producto del patron Builder.\n * Representa una oleada espacial completamente configurada\n * con todos sus parametros de enemigos, jefes, power-ups y dificultad.\n */" },
		{ "IncludePath", "OleadaEspacial.h" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
		{ "ToolTip", "Producto del patron Builder.\nRepresenta una oleada espacial completamente configurada\ncon todos sus parametros de enemigos, jefes, power-ups y dificultad." },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadEnemigos_MetaData[] = {
		{ "Category", "Oleada|Enemigos" },
		{ "Comment", "// -------------------------------------------------------\n// Propiedades de la oleada (producto del Builder)\n// -------------------------------------------------------\n" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
		{ "ToolTip", "Propiedades de la oleada (producto del Builder)" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadEnemigos = { "CantidadEnemigos", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AOleadaEspacial, CantidadEnemigos), METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadEnemigos_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadEnemigos_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadJefes_MetaData[] = {
		{ "Category", "Oleada|Enemigos" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadJefes = { "CantidadJefes", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AOleadaEspacial, CantidadJefes), METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadJefes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadJefes_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadPowerUps_MetaData[] = {
		{ "Category", "Oleada|PowerUps" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadPowerUps = { "CantidadPowerUps", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AOleadaEspacial, CantidadPowerUps), METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadPowerUps_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadPowerUps_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_NivelDificultad_MetaData[] = {
		{ "Category", "Oleada|Dificultad" },
		{ "Comment", "/** Nivel de dificultad: 1=Facil, 2=Normal, 3=Dificil */" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
		{ "ToolTip", "Nivel de dificultad: 1=Facil, 2=Normal, 3=Dificil" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_NivelDificultad = { "NivelDificultad", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AOleadaEspacial, NivelDificultad), METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_NivelDificultad_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_NivelDificultad_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_IntervaloSpawn_MetaData[] = {
		{ "Category", "Oleada|Spawn" },
		{ "Comment", "/** Intervalo en segundos entre apariciones de enemigos */" },
		{ "ModuleRelativePath", "OleadaEspacial.h" },
		{ "ToolTip", "Intervalo en segundos entre apariciones de enemigos" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_IntervaloSpawn = { "IntervaloSpawn", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AOleadaEspacial, IntervaloSpawn), METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_IntervaloSpawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_IntervaloSpawn_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AOleadaEspacial_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadEnemigos,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadJefes,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_CantidadPowerUps,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_NivelDificultad,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOleadaEspacial_Statics::NewProp_IntervaloSpawn,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AOleadaEspacial_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOleadaEspacial>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AOleadaEspacial_Statics::ClassParams = {
		&AOleadaEspacial::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AOleadaEspacial_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AOleadaEspacial_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AOleadaEspacial_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AOleadaEspacial()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AOleadaEspacial_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AOleadaEspacial, 2236542282);
	template<> NAVESUSFX2026_API UClass* StaticClass<AOleadaEspacial>()
	{
		return AOleadaEspacial::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AOleadaEspacial(Z_Construct_UClass_AOleadaEspacial, &AOleadaEspacial::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AOleadaEspacial"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AOleadaEspacial);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
