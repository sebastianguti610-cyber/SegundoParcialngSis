// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EscenarioEspacial.generated.h"

/**
 * Producto del patron Builder de escenarios.
 * Representa un escenario espacial completamente configurado,
 * con asteroides, enemigos y parametros ambientales.
 */
UCLASS()
class NAVESUSFX2026_API AEscenarioEspacial : public AActor
{
	GENERATED_BODY()

public:
	AEscenarioEspacial();

	// -------------------------------------------------------
	// Propiedades del escenario (producto del Builder)
	// -------------------------------------------------------

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Escenario|Asteroides")
	int32 CantidadAsteroides;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Escenario|Enemigos")
	int32 CantidadEnemigos;

	/** Tamanio del area de juego en unidades Unreal */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Escenario|Dimensiones")
	float TamanioEscenario;

	/** Si es true, la visibilidad del jugador se reduce */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Escenario|Ambiente")
	bool bNieblaespacial;

	/** Velocidad a la que se mueve el fondo de estrellas */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Escenario|Ambiente")
	float VelocidadFondo;

	// -------------------------------------------------------
	// Metodos de informacion
	// -------------------------------------------------------

	/** Muestra en el log todos los parametros del escenario */
	void MostrarConfiguracion() const;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};