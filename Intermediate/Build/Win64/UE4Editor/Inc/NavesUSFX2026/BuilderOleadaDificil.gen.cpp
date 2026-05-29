// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/BuilderOleadaDificil.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBuilderOleadaDificil() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleadaDificil_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleadaDificil();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleada_NoRegister();
// End Cross Module References
	void UBuilderOleadaDificil::StaticRegisterNativesUBuilderOleadaDificil()
	{
	}
	UClass* Z_Construct_UClass_UBuilderOleadaDificil_NoRegister()
	{
		return UBuilderOleadaDificil::StaticClass();
	}
	struct Z_Construct_UClass_UBuilderOleadaDificil_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBuilderOleadaDificil_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBuilderOleadaDificil_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Builder Concreto: construye una oleada de dificultad DIFICIL.\n * Muchos enemigos, multiples jefes, pocos power-ups y apariciones\n * rapidas. Dise?ado para los niveles finales del juego.\n */" },
		{ "IncludePath", "BuilderOleadaDificil.h" },
		{ "ModuleRelativePath", "BuilderOleadaDificil.h" },
		{ "ToolTip", "Builder Concreto: construye una oleada de dificultad DIFICIL.\nMuchos enemigos, multiples jefes, pocos power-ups y apariciones\nrapidas. Dise?ado para los niveles finales del juego." },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UBuilderOleadaDificil_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UBuilderOleada_NoRegister, (int32)VTABLE_OFFSET(UBuilderOleadaDificil, IBuilderOleada), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBuilderOleadaDificil_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBuilderOleadaDificil>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UBuilderOleadaDificil_Statics::ClassParams = {
		&UBuilderOleadaDificil::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UBuilderOleadaDificil_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBuilderOleadaDificil_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBuilderOleadaDificil()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UBuilderOleadaDificil_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UBuilderOleadaDificil, 1104422511);
	template<> NAVESUSFX2026_API UClass* StaticClass<UBuilderOleadaDificil>()
	{
		return UBuilderOleadaDificil::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UBuilderOleadaDificil(Z_Construct_UClass_UBuilderOleadaDificil, &UBuilderOleadaDificil::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UBuilderOleadaDificil"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBuilderOleadaDificil);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
