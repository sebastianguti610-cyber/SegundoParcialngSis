// Fill out your copyright notice in the Description page of Project Settings.

#include "DirectorOleadas.h"
#include "BuilderOleadaFacil.h"
#include "BuilderOleadaDificil.h"

UDirectorOleadas::UDirectorOleadas()
{
	Builder = nullptr;
}

void UDirectorOleadas::SetBuilder(IBuilderOleada* NuevoBuilder)
{
	Builder = NuevoBuilder;
}

AOleadaEspacial* UDirectorOleadas::ConstruirOleadaTutorial(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorOleadas] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorOleadas] Construyendo oleada TUTORIAL..."));
	Builder->SetCantidadEnemigos(3);
	Builder->SetCantidadJefes(0);
	Builder->SetCantidadPowerUps(5);
	Builder->SetNivelDificultad(1);
	Builder->SetIntervaloSpawn(4.0f);

	return ObtenerProducto(Mundo);
}

AOleadaEspacial* UDirectorOleadas::ConstruirOleadaNivel1(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorOleadas] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorOleadas] Construyendo oleada NIVEL 1..."));
	Builder->SetCantidadEnemigos(8);
	Builder->SetCantidadJefes(0);
	Builder->SetCantidadPowerUps(2);
	Builder->SetNivelDificultad(1);
	Builder->SetIntervaloSpawn(2.5f);

	return ObtenerProducto(Mundo);
}

AOleadaEspacial* UDirectorOleadas::ConstruirOleadaJefe(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorOleadas] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorOleadas] Construyendo oleada de JEFE..."));
	Builder->SetCantidadEnemigos(5);
	Builder->SetCantidadJefes(1);
	Builder->SetCantidadPowerUps(1);
	Builder->SetNivelDificultad(2);
	Builder->SetIntervaloSpawn(1.5f);

	return ObtenerProducto(Mundo);
}

AOleadaEspacial* UDirectorOleadas::ConstruirOleadaInvasion(UWorld* Mundo)
{
	if (!Builder)
	{
		UE_LOG(LogTemp, Error, TEXT("[DirectorOleadas] Builder no asignado."));
		return nullptr;
	}

	UE_LOG(LogTemp, Warning, TEXT("[DirectorOleadas] Construyendo oleada de INVASION..."));
	Builder->SetCantidadEnemigos(25);
	Builder->SetCantidadJefes(3);
	Builder->SetCantidadPowerUps(0);
	Builder->SetNivelDificultad(3);
	Builder->SetIntervaloSpawn(0.5f);

	return ObtenerProducto(Mundo);
}

AOleadaEspacial* UDirectorOleadas::ObtenerProducto(UWorld* Mundo)
{
	// Intenta castear al builder facil primero
	if (UBuilderOleadaFacil* BuilderFacil = Cast<UBuilderOleadaFacil>(
		reinterpret_cast<UObject*>(Builder)))
	{
		return BuilderFacil->GetOleada(Mundo);
	}

	// Intenta castear al builder dificil
	if (UBuilderOleadaDificil* BuilderDificil = Cast<UBuilderOleadaDificil>(
		reinterpret_cast<UObject*>(Builder)))
	{
		return BuilderDificil->GetOleada(Mundo);
	}

	UE_LOG(LogTemp, Error, TEXT("[DirectorOleadas] No se pudo obtener el producto del Builder."));
	return nullptr;
}