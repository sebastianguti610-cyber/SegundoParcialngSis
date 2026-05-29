// Fill out your copyright notice in the Description page of Project Settings.

#include "BuilderEscenarioAbierto.h"
#include "Engine/World.h"

UBuilderEscenarioAbierto::UBuilderEscenarioAbierto()
{
	Reiniciar();
}

void UBuilderEscenarioAbierto::Reiniciar()
{
	_CantidadAsteroides = 5;
	_CantidadEnemigos = 10;
	_TamanioEscenario = 8000.0f;
	_bNieblaespacial = false;
	_VelocidadFondo = 80.0f;
}

void UBuilderEscenarioAbierto::SetCantidadAsteroides(int32 Cantidad)
{
	// Escenario abierto: maximo 15 asteroides para no obstruir
	_CantidadAsteroides = FMath::Clamp(Cantidad, 0, 15);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioAbierto] Asteroides: %d"), _CantidadAsteroides);
}

void UBuilderEscenarioAbierto::SetCantidadEnemigos(int32 Cantidad)
{
	_CantidadEnemigos = FMath::Max(Cantidad, 0);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioAbierto] Enemigos: %d"), _CantidadEnemigos);
}

void UBuilderEscenarioAbierto::SetTamanioEscenario(float Tamanio)
{
	// Escenario abierto garantiza al menos 6000 unidades de espacio
	_TamanioEscenario = FMath::Max(Tamanio, 6000.0f);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioAbierto] Tamanio: %.0f"), _TamanioEscenario);
}

void UBuilderEscenarioAbierto::SetNieblaespacial(bool bActivar)
{
	// En escenario abierto la niebla siempre esta desactivada
	_bNieblaespacial = false;
	UE_LOG(LogTemp, Log, TEXT("[EscenarioAbierto] Niebla desactivada (escenario abierto)"));
}

void UBuilderEscenarioAbierto::SetVelocidadFondo(float Velocidad)
{
	_VelocidadFondo = FMath::Clamp(Velocidad, 50.0f, 200.0f);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioAbierto] Velocidad fondo: %.1f"), _VelocidadFondo);
}

AEscenarioEspacial* UBuilderEscenarioAbierto::GetEscenario(UWorld* Mundo)
{
	if (!Mundo)
	{
		UE_LOG(LogTemp, Error, TEXT("[EscenarioAbierto] World no valido."));
		return nullptr;
	}

	AEscenarioEspacial* NuevoEscenario = Mundo->SpawnActor<AEscenarioEspacial>(
		AEscenarioEspacial::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);

	if (NuevoEscenario)
	{
		NuevoEscenario->CantidadAsteroides = _CantidadAsteroides;
		NuevoEscenario->CantidadEnemigos = _CantidadEnemigos;
		NuevoEscenario->TamanioEscenario = _TamanioEscenario;
		NuevoEscenario->bNieblaespacial = _bNieblaespacial;
		NuevoEscenario->VelocidadFondo = _VelocidadFondo;

		UE_LOG(LogTemp, Warning, TEXT("[EscenarioAbierto] Escenario ABIERTO construido."));
	}

	Reiniciar();
	return NuevoEscenario;
}