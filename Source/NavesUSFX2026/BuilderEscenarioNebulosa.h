// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderEscenario.h"
#include "EscenarioEspacial.h"
#include "BuilderEscenarioNebulosa.generated.h"

/**
 * Builder Concreto: escenario NEBULOSA.
 * Campo denso de asteroides con niebla espacial que reduce la
 * visibilidad. Pocos enemigos pero dificil navegacion.
 * Ideal para niveles de sigilo o exploracion.
 */
UCLASS()
class NAVESUSFX2026_API UBuilderEscenarioNebulosa : public UObject, public IBuilderEscenario
{
	GENERATED_BODY()

public:
	UBuilderEscenarioNebulosa();

	// -------------------------------------------------------
	// IBuilderEscenario interface
	// -------------------------------------------------------
	virtual void SetCantidadAsteroides(int32 Cantidad) override;
	virtual void SetCantidadEnemigos(int32 Cantidad)   override;
	virtual void SetTamanioEscenario(float Tamanio)    override;
	virtual void SetNieblaespacial(bool bActivar)      override;
	virtual void SetVelocidadFondo(float Velocidad)    override;

	// -------------------------------------------------------
	// Metodo de obtencion del producto
	// -------------------------------------------------------
	void               Reiniciar();
	AEscenarioEspacial* GetEscenario(UWorld* Mundo);

private:
	int32 _CantidadAsteroides;
	int32 _CantidadEnemigos;
	float _TamanioEscenario;
	bool  _bNieblaespacial;
	float _VelocidadFondo;
};