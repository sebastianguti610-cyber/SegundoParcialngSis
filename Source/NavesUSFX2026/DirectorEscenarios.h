// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderEscenario.h"
#include "EscenarioEspacial.h"
#include "DirectorEscenarios.generated.h"

/**
 * Director del patron Builder para escenarios espaciales.
 * Orquesta los pasos del builder para construir escenarios
 * predefinidos listos para usar en el GameMode.
 *
 * Uso:
 *   UBuilderEscenarioAbierto* Builder = NewObject<UBuilderEscenarioAbierto>();
 *   UDirectorEscenarios* Director     = NewObject<UDirectorEscenarios>();
 *   Director->SetBuilder(Builder);
 *   AEscenarioEspacial* Escenario = Director->ConstruirEscenarioInicio(GetWorld());
 */
UCLASS()
class NAVESUSFX2026_API UDirectorEscenarios : public UObject
{
	GENERATED_BODY()

public:
	UDirectorEscenarios();

	/** Asigna el builder concreto que usara el Director */
	void SetBuilder(IBuilderEscenario* NuevoBuilder);

	// -------------------------------------------------------
	// Recetas de escenarios predefinidos
	// -------------------------------------------------------

	/**
	 * Escenario de inicio: campo abierto con 5 asteroides y 3 enemigos.
	 */
	AEscenarioEspacial* ConstruirEscenarioInicio(UWorld* Mundo);

	/**
	 * Cinturon de asteroides: 50 asteroides, 6 enemigos, area reducida.
	 */
	AEscenarioEspacial* ConstruirCinturonAsteroides(UWorld* Mundo);

	/**
	 * Nebulosa profunda: 60 asteroides, niebla total, 4 enemigos ocultos.
	 */
	AEscenarioEspacial* ConstruirNebulosaOscura(UWorld* Mundo);

	/**
	 * Zona de guerra: 20 asteroides, 20 enemigos, fondo rapido.
	 */
	AEscenarioEspacial* ConstruirZonaDeGuerra(UWorld* Mundo);

private:
	IBuilderEscenario* Builder;

	AEscenarioEspacial* ObtenerProducto(UWorld* Mundo);
};