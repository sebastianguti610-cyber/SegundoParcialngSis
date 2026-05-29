// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"

// Builders de Oleadas
#include "BuilderOleadaFacil.h"
#include "BuilderOleadaDificil.h"
#include "DirectorOleadas.h"

// Builders de Escenarios
#include "BuilderEscenarioAbierto.h"
#include "BuilderEscenarioNebulosa.h"
#include "DirectorEscenarios.h"

#include "NavesUSFX2026GameMode.generated.h"

class ABonus;
class AGeneradorLaberinto;

UCLASS(MinimalAPI)
class ANavesUSFX2026GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesUSFX2026GameMode();

protected:
	virtual void BeginPlay() override;

	AGeneradorLaberinto* GeneradorLaberintoInstancia;
	ABonus* BonusInstancia;

	// -------------------------------------------------------
	// Builder de Oleadas
	// -------------------------------------------------------
	UPROPERTY()
	UBuilderOleadaFacil* BuilderOleadaFacil;

	UPROPERTY()
	UBuilderOleadaDificil* BuilderOleadaDificil;

	UPROPERTY()
	UDirectorOleadas* DirectorOleadas;

	// -------------------------------------------------------
	// Builder de Escenarios
	// -------------------------------------------------------
	UPROPERTY()
	UBuilderEscenarioAbierto* BuilderEscAbierto;

	UPROPERTY()
	UBuilderEscenarioNebulosa* BuilderEscNebulosa;

	UPROPERTY()
	UDirectorEscenarios* DirectorEscenarios;

private:
	/** Inicializa y demuestra el Builder de Oleadas */
	void DemostrarBuilderOleadas();

	/** Inicializa y demuestra el Builder de Escenarios */
	void DemostrarBuilderEscenarios();

public:
	virtual void Tick(float DeltaTime) override;
};