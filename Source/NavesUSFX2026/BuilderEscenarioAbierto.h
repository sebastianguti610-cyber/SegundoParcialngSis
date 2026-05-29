// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BuilderEscenario.h"
#include "EscenarioEspacial.h"
#include "BuilderEscenarioAbierto.generated.h"

/**
 * Builder Concreto: escenario ABIERTO.
 * Espacio despejado con pocos asteroides, varios enemigos
 * y amplia area de maniobra. Ideal para combates rapidos.
 */
UCLASS()
class NAVESUSFX2026_API UBuilderEscenarioAbierto : public UObject, public IBuilderEscenario
{
	GENERATED_BODY()

public:
	UBuilderEscenarioAbierto();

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