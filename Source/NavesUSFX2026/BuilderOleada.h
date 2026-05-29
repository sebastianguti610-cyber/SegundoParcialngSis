// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "BuilderOleada.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UBuilderOleada : public UInterface
{
	GENERATED_BODY()
};

/**
 * Interfaz Builder para construir oleadas de enemigos.
 * Define los pasos de construccion de una oleada espacial.
 */
class NAVESUSFX2026_API IBuilderOleada
{
	GENERATED_BODY()

public:
	/** Establece la cantidad de enemigos normales en la oleada */
	virtual void SetCantidadEnemigos(int32 Cantidad) = 0;

	/** Establece la cantidad de jefes (bosses) en la oleada */
	virtual void SetCantidadJefes(int32 Cantidad) = 0;

	/** Establece la cantidad de power-ups disponibles en la oleada */
	virtual void SetCantidadPowerUps(int32 Cantidad) = 0;

	/** Establece el nivel de dificultad de la oleada (1=Facil, 2=Normal, 3=Dificil) */
	virtual void SetNivelDificultad(int32 Nivel) = 0;

	/** Establece el intervalo de aparicion entre enemigos (en segundos) */
	virtual void SetIntervaloSpawn(float Intervalo) = 0;
};