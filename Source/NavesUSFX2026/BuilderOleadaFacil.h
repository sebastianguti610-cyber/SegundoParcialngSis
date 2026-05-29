// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderOleada.h"
#include "OleadaEspacial.h"
#include "BuilderOleadaFacil.generated.h"

/**
 * Builder Concreto: construye una oleada de dificultad FACIL.
 * Pocos enemigos, ningun jefe, varios power-ups y mucho tiempo
 * entre apariciones. Ideal para los primeros niveles del juego.
 */
UCLASS()
class NAVESUSFX2026_API UBuilderOleadaFacil : public UObject, public IBuilderOleada
{
	GENERATED_BODY()

public:
	UBuilderOleadaFacil();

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
	/** Almacena temporalmente los valores configurados */
	int32 _CantidadEnemigos;
	int32 _CantidadJefes;
	int32 _CantidadPowerUps;
	int32 _NivelDificultad;
	float _IntervaloSpawn;
};