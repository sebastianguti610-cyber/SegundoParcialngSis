// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderOleada.h"
#include "OleadaEspacial.h"
#include "DirectorOleadas.generated.h"

/**
 * Director del patron Builder para oleadas.
 * Conoce los pasos exactos para construir configuraciones
 * predefinidas de oleadas usando cualquier Builder concreto.
 *
 * Uso:
 *   UBuilderOleadaFacil* Builder = NewObject<UBuilderOleadaFacil>();
 *   UDirectorOleadas* Director   = NewObject<UDirectorOleadas>();
 *   Director->SetBuilder(Builder);
 *   AOleadaEspacial* Oleada = Director->ConstruirOleadaNivel1(GetWorld());
 */
UCLASS()
class NAVESUSFX2026_API UDirectorOleadas : public UObject
{
	GENERATED_BODY()

public:
	UDirectorOleadas();

	/** Asigna el builder concreto que usara el Director */
	void SetBuilder(IBuilderOleada* NuevoBuilder);

	// -------------------------------------------------------
	// Recetas de oleadas predefinidas
	// -------------------------------------------------------

	/**
	 * Oleada de tutorial: 3 enemigos, 0 jefes, 5 power-ups.
	 * Pensada para que el jugador aprenda los controles.
	 */
	AOleadaEspacial* ConstruirOleadaTutorial(UWorld* Mundo);

	/**
	 * Oleada estandar nivel 1: 8 enemigos, 0 jefes, 2 power-ups.
	 */
	AOleadaEspacial* ConstruirOleadaNivel1(UWorld* Mundo);

	/**
	 * Oleada de jefe: 5 enemigos de escolta + 1 jefe, 1 power-up.
	 * Tipicamente el final de cada mundo.
	 */
	AOleadaEspacial* ConstruirOleadaJefe(UWorld* Mundo);

	/**
	 * Oleada invasion: 25 enemigos, 3 jefes, 0 power-ups.
	 * La mas dificil del juego.
	 */
	AOleadaEspacial* ConstruirOleadaInvasion(UWorld* Mundo);

private:
	/** Referencia al builder concreto activo */
	IBuilderOleada* Builder;

	/** Metodo auxiliar para obtener la oleada del builder actual */
	AOleadaEspacial* ObtenerProducto(UWorld* Mundo);
};