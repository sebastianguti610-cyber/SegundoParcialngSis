// Fill out your copyright notice in the Description page of Project Settings.

#include "BuilderOleadaFacil.h"
#include "Engine/World.h"

UBuilderOleadaFacil::UBuilderOleadaFacil()
{
	Reiniciar();
}

void UBuilderOleadaFacil::Reiniciar()
{
	// Valores predeterminados para dificultad FACIL
	_CantidadEnemigos = 5;
	_CantidadJefes = 0;
	_CantidadPowerUps = 3;
	_NivelDificultad = 1;
	_IntervaloSpawn = 3.0f;
}

void UBuilderOleadaFacil::SetCantidadEnemigos(int32 Cantidad)
{
	// En dificultad facil se limita el maximo a 10 enemigos
	_CantidadEnemigos = FMath::Clamp(Cantidad, 1, 10);
	UE_LOG(LogTemp, Log, TEXT("[OleadaFacil] Enemigos configurados: %d"), _CantidadEnemigos);
}

void UBuilderOleadaFacil::SetCantidadJefes(int32 Cantidad)
{
	// En dificultad facil no hay jefes
	_CantidadJefes = 0;
	UE_LOG(LogTemp, Log, TEXT("[OleadaFacil] Jefes ignorados en dificultad Facil"));
}

void UBuilderOleadaFacil::SetCantidadPowerUps(int32 Cantidad)
{
	_CantidadPowerUps = FMath::Max(Cantidad, 0);
	UE_LOG(LogTemp, Log, TEXT("[OleadaFacil] PowerUps configurados: %d"), _CantidadPowerUps);
}

void UBuilderOleadaFacil::SetNivelDificultad(int32 Nivel)
{
	// Este builder siempre construye en nivel 1
	_NivelDificultad = 1;
	UE_LOG(LogTemp, Log, TEXT("[OleadaFacil] Dificultad forzada a Facil (1)"));
}

void UBuilderOleadaFacil::SetIntervaloSpawn(float Intervalo)
{
	// En dificultad facil el intervalo minimo es 2 segundos
	_IntervaloSpawn = FMath::Max(Intervalo, 2.0f);
	UE_LOG(LogTemp, Log, TEXT("[OleadaFacil] IntervaloSpawn configurado: %.1f s"), _IntervaloSpawn);
}

AOleadaEspacial* UBuilderOleadaFacil::GetOleada(UWorld* Mundo)
{
	if (!Mundo)
	{
		UE_LOG(LogTemp, Error, TEXT("[OleadaFacil] World no valido para crear la oleada."));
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

		UE_LOG(LogTemp, Warning, TEXT("[OleadaFacil] Oleada FACIL construida exitosamente."));
	}

	Reiniciar();
	return NuevaOleada;
}