// Fill out your copyright notice in the Description page of Project Settings.

#include "BuilderOleadaDificil.h"
#include "Engine/World.h"

UBuilderOleadaDificil::UBuilderOleadaDificil()
{
	Reiniciar();
}

void UBuilderOleadaDificil::Reiniciar()
{
	// Valores predeterminados para dificultad DIFICIL
	_CantidadEnemigos = 20;
	_CantidadJefes = 2;
	_CantidadPowerUps = 1;
	_NivelDificultad = 3;
	_IntervaloSpawn = 0.8f;
}

void UBuilderOleadaDificil::SetCantidadEnemigos(int32 Cantidad)
{
	// En dificultad dificil se garantiza al menos 15 enemigos
	_CantidadEnemigos = FMath::Max(Cantidad, 15);
	UE_LOG(LogTemp, Log, TEXT("[OleadaDificil] Enemigos configurados: %d"), _CantidadEnemigos);
}

void UBuilderOleadaDificil::SetCantidadJefes(int32 Cantidad)
{
	// En dificultad dificil siempre hay al menos 1 jefe
	_CantidadJefes = FMath::Max(Cantidad, 1);
	UE_LOG(LogTemp, Log, TEXT("[OleadaDificil] Jefes configurados: %d"), _CantidadJefes);
}

void UBuilderOleadaDificil::SetCantidadPowerUps(int32 Cantidad)
{
	// En dificultad dificil se limitan los power-ups a maximo 2
	_CantidadPowerUps = FMath::Clamp(Cantidad, 0, 2);
	UE_LOG(LogTemp, Log, TEXT("[OleadaDificil] PowerUps configurados: %d"), _CantidadPowerUps);
}

void UBuilderOleadaDificil::SetNivelDificultad(int32 Nivel)
{
	// Este builder siempre construye en nivel 3
	_NivelDificultad = 3;
	UE_LOG(LogTemp, Log, TEXT("[OleadaDificil] Dificultad forzada a Dificil (3)"));
}

void UBuilderOleadaDificil::SetIntervaloSpawn(float Intervalo)
{
	// En dificultad dificil el intervalo maximo es 1 segundo
	_IntervaloSpawn = FMath::Clamp(Intervalo, 0.3f, 1.0f);
	UE_LOG(LogTemp, Log, TEXT("[OleadaDificil] IntervaloSpawn configurado: %.1f s"), _IntervaloSpawn);
}

AOleadaEspacial* UBuilderOleadaDificil::GetOleada(UWorld* Mundo)
{
	if (!Mundo)
	{
		UE_LOG(LogTemp, Error, TEXT("[OleadaDificil] World no valido para crear la oleada."));
		return nullptr;
	}

	AOleadaEspacial* NuevaOleada = Mundo->SpawnActor<AOleadaEspacial>(
		AOleadaEspacial::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);

	if (NuevaOleada)
	{
		NuevaOleada->CantidadEnemigos = _CantidadEnemigos;
		NuevaOleada->CantidadJefes = _CantidadJefes;
		NuevaOleada->CantidadPowerUps = _CantidadPowerUps;
		NuevaOleada->NivelDificultad = _NivelDificultad;
		NuevaOleada->IntervaloSpawn = _IntervaloSpawn;

		UE_LOG(LogTemp, Warning, TEXT("[OleadaDificil] Oleada DIFICIL construida exitosamente."));
	}

	Reiniciar();
	return NuevaOleada;
}