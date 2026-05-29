// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "BuilderEscenario.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UBuilderEscenario : public UInterface
{
	GENERATED_BODY()
};

/**
 * Interfaz Builder para construir escenarios espaciales.
 * Define los pasos de construccion de un escenario con
 * asteroides, enemigos y condiciones ambientales.
 */
class NAVESUSFX2026_API IBuilderEscenario
{
	GENERATED_BODY()

public:
	/** Establece la cantidad de asteroides en el escenario */
	virtual void SetCantidadAsteroides(int32 Cantidad) = 0;

	/** Establece la cantidad de enemigos iniciales presentes en el escenario */
	virtual void SetCantidadEnemigos(int32 Cantidad) = 0;

	/** Establece el tamanio del area de juego (radio en unidades UE) */
	virtual void SetTamanioEscenario(float Tamanio) = 0;

	/** Habilita o deshabilita la niebla espacial (afecta visibilidad) */
	virtual void SetNieblaespacial(bool bActivar) = 0;

	/** Establece la velocidad de desplazamiento del fondo estelar */
	virtual void SetVelocidadFondo(float Velocidad) = 0;
};