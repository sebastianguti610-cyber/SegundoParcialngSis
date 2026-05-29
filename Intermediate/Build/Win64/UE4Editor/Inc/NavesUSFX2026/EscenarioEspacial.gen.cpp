// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/EscenarioEspacial.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEscenarioEspacial() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEscenarioEspacial_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEscenarioEspacial();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AEscenarioEspacial::StaticRegisterNativesAEscenarioEspacial()
	{
	}
	UClass* Z_Construct_UClass_AEscenarioEspacial_NoRegister()
	{
		return AEscenarioEspacial::StaticClass();
	}
	struct Z_Construct_UClass_AEscenarioEspacial_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CantidadAsteroides_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CantidadAsteroides;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CantidadEnemigos_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CantidadEnemigos;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TamanioEscenario_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_TamanioEscenario;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bNieblaespacial_MetaData[];
#endif
		static void NewProp_bNieblaespacial_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bNieblaespacial;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_VelocidadFondo_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_VelocidadFondo;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEscenarioEspacial_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Producto del patron Builder de escenarios.\n * Representa un escenario espacial completamente configurado,\n * con asteroides, enemigos y parametros ambientales.\n */" },
		{ "IncludePath", "EscenarioEspacial.h" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
		{ "ToolTip", "Producto del patron Builder de escenarios.\nRepresenta un escenario espacial completamente configurado,\ncon asteroides, enemigos y parametros ambientales." },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadAsteroides_MetaData[] = {
		{ "Category", "Escenario|Asteroides" },
		{ "Comment", "// -------------------------------------------------------\n// Propiedades del escenario (producto del Builder)\n// -------------------------------------------------------\n" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
		{ "ToolTip", "Propiedades del escenario (producto del Builder)" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadAsteroides = { "CantidadAsteroides", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AEscenarioEspacial, CantidadAsteroides), METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadAsteroides_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadAsteroides_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadEnemigos_MetaData[] = {
		{ "Category", "Escenario|Enemigos" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadEnemigos = { "CantidadEnemigos", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AEscenarioEspacial, CantidadEnemigos), METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadEnemigos_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadEnemigos_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_TamanioEscenario_MetaData[] = {
		{ "Category", "Escenario|Dimensiones" },
		{ "Comment", "/** Tamanio del area de juego en unidades Unreal */" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
		{ "ToolTip", "Tamanio del area de juego en unidades Unreal" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_TamanioEscenario = { "TamanioEscenario", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AEscenarioEspacial, TamanioEscenario), METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_TamanioEscenario_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_TamanioEscenario_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial_MetaData[] = {
		{ "Category", "Escenario|Ambiente" },
		{ "Comment", "/** Si es true, la visibilidad del jugador se reduce */" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
		{ "ToolTip", "Si es true, la visibilidad del jugador se reduce" },
	};
#endif
	void Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial_SetBit(void* Obj)
	{
		((AEscenarioEspacial*)Obj)->bNieblaespacial = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial = { "bNieblaespacial", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(AEscenarioEspacial), &Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial_SetBit, METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_VelocidadFondo_MetaData[] = {
		{ "Category", "Escenario|Ambiente" },
		{ "Comment", "/** Velocidad a la que se mueve el fondo de estrellas */" },
		{ "ModuleRelativePath", "EscenarioEspacial.h" },
		{ "ToolTip", "Velocidad a la que se mueve el fondo de estrellas" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_VelocidadFondo = { "VelocidadFondo", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AEscenarioEspacial, VelocidadFondo), METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_VelocidadFondo_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_VelocidadFondo_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AEscenarioEspacial_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadAsteroides,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_CantidadEnemigos,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_TamanioEscenario,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_bNieblaespacial,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AEscenarioEspacial_Statics::NewProp_VelocidadFondo,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEscenarioEspacial_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEscenarioEspacial>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEscenarioEspacial_Statics::ClassParams = {
		&AEscenarioEspacial::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AEscenarioEspacial_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AEscenarioEspacial_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEscenarioEspacial_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEscenarioEspacial()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEscenarioEspacial_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEscenarioEspacial, 1580583081);
	template<> NAVESUSFX2026_API UClass* StaticClass<AEscenarioEspacial>()
	{
		return AEscenarioEspacial::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEscenarioEspacial(Z_Construct_UClass_AEscenarioEspacial, &AEscenarioEspacial::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AEscenarioEspacial"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEscenarioEspacial);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
