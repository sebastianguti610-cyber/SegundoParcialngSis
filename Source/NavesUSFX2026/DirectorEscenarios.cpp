// Fill out your copyright notice in the Description page of Project Settings.

#include "DirectorEscenarios.h"
#include "BuilderEscenarioAbierto.h"
#include "BuilderEscenarioNebulosa.h"

UDirectorEscenarios::UDirectorEscenarios()
{
	Builder = nullptr;
}

void UDirectorEscenarios::SetBuilder(IBuilderEscenario* NuevoBuilder)
{
	Builder = NuevoBuilder;
}

AEscenarioEspacial* UDirectorEscenarios::ConstruirEscenarioInicio(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorEscenarios] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorEscenarios] Construyendo ESCENARIO DE INICIO..."));
	Builder->SetCantidadAsteroides(5);
	Builder->SetCantidadEnemigos(3);
	Builder->SetTamanioEscenario(8000.0f);
	Builder->SetNieblaespacial(false);
	Builder->SetVelocidadFondo(60.0f);

	return ObtenerProducto(Mundo);
}

AEscenarioEspacial* UDirectorEscenarios::ConstruirCinturonAsteroides(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorEscenarios] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorEscenarios] Construyendo CINTURON DE ASTEROIDES..."));
	Builder->SetCantidadAsteroides(50);
	Builder->SetCantidadEnemigos(6);
	Builder->SetTamanioEscenario(5000.0f);
	Builder->SetNieblaespacial(false);
	Builder->SetVelocidadFondo(120.0f);

	return ObtenerProducto(Mundo);
}

AEscenarioEspacial* UDirectorEscenarios::ConstruirNebulosaOscura(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorEscenarios] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorEscenarios] Construyendo NEBULOSA OSCURA..."));
	Builder->SetCantidadAsteroides(60);
	Builder->SetCantidadEnemigos(4);
	Builder->SetTamanioEscenario(3000.0f);
	Builder->SetNieblaespacial(true);
	Builder->SetVelocidadFondo(20.0f);

	return ObtenerProducto(Mundo);
}

AEscenarioEspacial* UDirectorEscenarios::ConstruirZonaDeGuerra(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorEscenarios] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorEscenarios] Construyendo ZONA DE GUERRA..."));
	Builder->SetCantidadAsteroides(20);
	Builder->SetCantidadEnemigos(20);
	Builder->SetTamanioEscenario(7000.0f);
	Builder->SetNieblaespacial(false);
	Builder->SetVelocidadFondo(180.0f);

	return ObtenerProducto(Mundo);
}

AEscenarioEspacial* UDirectorEscenarios::ObtenerProducto(UWorld* Mundo)
{
	if (UBuilderEscenarioAbierto* BA = Cast<UBuilderEscenarioAbierto>(
		reinterpret_cast<UObject*>(Builder)))
	{
		return BA->GetEscenario(Mundo);
	}

	if (UBuilderEscenarioNebulosa* BN = Cast<UBuilderEscenarioNebulosa>(
		reinterpret_cast<UObject*>(Builder)))
	{
		return BN->GetEscenario(Mundo);
	}

	UE_LOG(LogTemp, Error, TEXT("[DirectorEscenarios] Tipo de Builder no reconocido."));
	return nullptr;
}