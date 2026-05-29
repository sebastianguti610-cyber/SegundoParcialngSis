// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/BuilderOleada.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBuilderOleada() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleada_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UBuilderOleada();
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void UBuilderOleada::StaticRegisterNativesUBuilderOleada()
	{
	}
	UClass* Z_Construct_UClass_UBuilderOleada_NoRegister()
	{
		return UBuilderOleada::StaticClass();
	}
	struct Z_Construct_UClass_UBuilderOleada_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBuilderOleada_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBuilderOleada_Statics::Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "BuilderOleada.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBuilderOleada_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IBuilderOleada>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UBuilderOleada_Statics::ClassParams = {
		&UBuilderOleada::StaticClass,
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
		0x000840A1u,
		METADATA_PARAMS(Z_Construct_UClass_UBuilderOleada_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBuilderOleada_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBuilderOleada()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UBuilderOleada_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UBuilderOleada, 234271646);
	template<> NAVESUSFX2026_API UClass* StaticClass<UBuilderOleada>()
	{
		return UBuilderOleada::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UBuilderOleada(Z_Construct_UClass_UBuilderOleada, &UBuilderOleada::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UBuilderOleada"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBuilderOleada);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
