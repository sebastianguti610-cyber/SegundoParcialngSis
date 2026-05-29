// Fill out your copyright notice in the Description page of Project Settings.

#include "BuilderEscenarioNebulosa.h"
#include "Engine/World.h"

UBuilderEscenarioNebulosa::UBuilderEscenarioNebulosa()
{
	Reiniciar();
}

void UBuilderEscenarioNebulosa::Reiniciar()
{
	_CantidadAsteroides = 40;
	_CantidadEnemigos = 4;
	_TamanioEscenario = 4000.0f;
	_bNieblaespacial = true;
	_VelocidadFondo = 30.0f;
}

void UBuilderEscenarioNebulosa::SetCantidadAsteroides(int32 Cantidad)
{
	// Nebulosa siempre tiene al menos 25 asteroides
	_CantidadAsteroides = FMath::Max(Cantidad, 25);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioNebulosa] Asteroides: %d"), _CantidadAsteroides);
}

void UBuilderEscenarioNebulosa::SetCantidadEnemigos(int32 Cantidad)
{
	// Nebulosa limita enemigos a 8 por la densa obstruccion
	_CantidadEnemigos = FMath::Clamp(Cantidad, 0, 8);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioNebulosa] Enemigos: %d"), _CantidadEnemigos);
}

void UBuilderEscenarioNebulosa::SetTamanioEscenario(float Tamanio)
{
	// Nebulosa es densa, el espacio esta comprimido
	_TamanioEscenario = FMath::Clamp(Tamanio, 2000.0f, 5000.0f);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioNebulosa] Tamanio: %.0f"), _TamanioEscenario);
}

void UBuilderEscenarioNebulosa::SetNieblaespacial(bool bActivar)
{
	// La niebla siempre esta activada en la nebulosa
	_bNieblaespacial = true;
	UE_LOG(LogTemp, Log, TEXT("[EscenarioNebulosa] Niebla espacial SIEMPRE activa"));
}

void UBuilderEscenarioNebulosa::SetVelocidadFondo(float Velocidad)
{
	// Fondo lento para reforzar sensacion de densidad
	_VelocidadFondo = FMath::Clamp(Velocidad, 10.0f, 60.0f);
	UE_LOG(LogTemp, Log, TEXT("[EscenarioNebulosa] Velocidad fondo: %.1f"), _VelocidadFondo);
}

AEscenarioEspacial* UBuilderEscenarioNebulosa::GetEscenario(UWorld* Mundo)
{
	if (!Mundo)
	{
		UE_LOG(LogTemp, Error, TEXT("[EscenarioNebulosa] World no valido."));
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

		UE_LOG(LogTemp, Warning, TEXT("[EscenarioNebulosa] Escenario NEBULOSA construido."));
	}

	Reiniciar();
	return NuevoEscenario;
}