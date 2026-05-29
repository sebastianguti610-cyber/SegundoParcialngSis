// Fill out your copyright notice in the Description page of Project Settings.

#include "OleadaEspacial.h"

AOleadaEspacial::AOleadaEspacial()
{
	PrimaryActorTick.bCanEverTick = true;

	// Valores por defecto
	CantidadEnemigos = 0;
	CantidadJefes = 0;
	CantidadPowerUps = 0;
	NivelDificultad = 1;
	IntervaloSpawn = 2.0f;
}

void AOleadaEspacial::BeginPlay()
{
	Super::BeginPlay();
	MostrarConfiguracion();
}

void AOleadaEspacial::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AOleadaEspacial::MostrarConfiguracion() const
{
	UE_LOG(LogTemp, Warning, TEXT("=== CONFIGURACION DE OLEADA ==="));
	UE_LOG(LogTemp, Warning, TEXT("  Enemigos normales : %d"), CantidadEnemigos);
	UE_LOG(LogTemp, Warning, TEXT("  Jefes (Bosses)    : %d"), CantidadJefes);
	UE_LOG(LogTemp, Warning, TEXT("  Power-Ups         : %d"), CantidadPowerUps);
	UE_LOG(LogTemp, Warning, TEXT("  Dificultad        : %s (nivel %d)"),
		*GetNombreDificultad(), NivelDificultad);
	UE_LOG(LogTemp, Warning, TEXT("  Intervalo Spawn   : %.1f segundos"), IntervaloSpawn);
	UE_LOG(LogTemp, Warning, TEXT("================================"));
}

FString AOleadaEspacial::GetNombreDificultad() const
{
	switch (NivelDificultad)
	{
	case 1:  return TEXT("Facil");
	case 2:  return TEXT("Normal");
	case 3:  return TEXT("Dificil");
	default: return TEXT("Desconocido");
	}
}