// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OleadaEspacial.generated.h"

/**
 * Producto del patron Builder.
 * Representa una oleada espacial completamente configurada
 * con todos sus parametros de enemigos, jefes, power-ups y dificultad.
 */
UCLASS()
class NAVESUSFX2026_API AOleadaEspacial : public AActor
{
	GENERATED_BODY()

public:
	AOleadaEspacial();

	// -------------------------------------------------------
	// Propiedades de la oleada (producto del Builder)
	// -------------------------------------------------------

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Oleada|Enemigos")
	int32 CantidadEnemigos;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Oleada|Enemigos")
	int32 CantidadJefes;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Oleada|PowerUps")
	int32 CantidadPowerUps;

	/** Nivel de dificultad: 1=Facil, 2=Normal, 3=Dificil */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Oleada|Dificultad")
	int32 NivelDificultad;

	/** Intervalo en segundos entre apariciones de enemigos */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Oleada|Spawn")
	float IntervaloSpawn;

	// -------------------------------------------------------
	// Metodos de informacion
	// -------------------------------------------------------

	/** Muestra en el log todos los parametros de la oleada */
	void MostrarConfiguracion() const;

	/** Devuelve el nombre de la dificultad como texto */
	FString GetNombreDificultad() const;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};