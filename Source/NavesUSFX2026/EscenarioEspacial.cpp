// Fill out your copyright notice in the Description page of Project Settings.

#include "EscenarioEspacial.h"

AEscenarioEspacial::AEscenarioEspacial()
{
	PrimaryActorTick.bCanEverTick = true;

	// Valores por defecto
	CantidadAsteroides = 0;
	CantidadEnemigos = 0;
	TamanioEscenario = 5000.0f;
	bNieblaespacial = false;
	VelocidadFondo = 100.0f;
}

void AEscenarioEspacial::BeginPlay()
{
	Super::BeginPlay();
	MostrarConfiguracion();
}

void AEscenarioEspacial::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AEscenarioEspacial::MostrarConfiguracion() const
{
	UE_LOG(LogTemp, Warning, TEXT("=== CONFIGURACION DE ESCENARIO ESPACIAL ==="));
	UE_LOG(LogTemp, Warning, TEXT("  Asteroides       : %d"), CantidadAsteroides);
	UE_LOG(LogTemp, Warning, TEXT("  Enemigos iniciales: %d"), CantidadEnemigos);
	UE_LOG(LogTemp, Warning, TEXT("  Tamanio escenario: %.0f unidades"), TamanioEscenario);
	UE_LOG(LogTemp, Warning, TEXT("  Niebla espacial  : %s"),
		bNieblaespacial ? TEXT("Activada") : TEXT("Desactivada"));
	UE_LOG(LogTemp, Warning, TEXT("  Velocidad fondo  : %.1f"), VelocidadFondo);
	UE_LOG(LogTemp, Warning, TEXT("=========================================="));
}