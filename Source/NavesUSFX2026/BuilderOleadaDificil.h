// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderOleada.h"
#include "OleadaEspacial.h"
#include "BuilderOleadaDificil.generated.h"

/**
 * Builder Concreto: construye una oleada de dificultad DIFICIL.
 * Muchos enemigos, multiples jefes, pocos power-ups y apariciones
 * rapidas. Diseñado para los niveles finales del juego.
 */
UCLASS()
class NAVESUSFX2026_API UBuilderOleadaDificil : public UObject, public IBuilderOleada
{
	GENERATED_BODY()

public:
	UBuilderOleadaDificil();

	// -------------------------------------------------------
	// IBuilderOleada interface
	// -------------------------------------------------------
	virtual void SetCantidadEnemigos(int32 Cantidad) override;
	virtual void SetCantidadJefes(int32 Cantidad)    override;
	virtual void SetCantidadPowerUps(int32 Cantidad) override;
	virtual void SetNivelDificultad(int32 Nivel)     override;
	virtual void SetIntervaloSpawn(float Intervalo)  override;

	// -------------------------------------------------------
	// Metodo de obtencion del producto
	// -------------------------------------------------------

	/** Reinicia el builder para construir una nueva oleada */
	void Reiniciar();

	/** Devuelve la oleada construida y reinicia el builder */
	AOleadaEspacial* GetOleada(UWorld* Mundo);

private:
	int32 _CantidadEnemigos;
	int32 _CantidadJefes;
	int32 _CantidadPowerUps;
	int32 _NivelDificultad;
	float _IntervaloSpawn;
};