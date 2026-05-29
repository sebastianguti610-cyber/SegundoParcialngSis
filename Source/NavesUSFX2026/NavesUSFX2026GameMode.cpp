// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "GeneradorLaberinto.h"
#include "Engine/World.h"
#include "Bloque.h"
#include "Bonus.h"
#include "EnemigoAnimal.h"

ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
	GeneradorLaberintoInstancia = CreateDefaultSubobject<AGeneradorLaberinto>(TEXT("GeneradorLaberinto"));

	// -------------------------------------------------------
	// Inicializar Builders de Oleadas
	// -------------------------------------------------------
	BuilderOleadaFacil = CreateDefaultSubobject<UBuilderOleadaFacil>(TEXT("BuilderOleadaFacil"));
	BuilderOleadaDificil = CreateDefaultSubobject<UBuilderOleadaDificil>(TEXT("BuilderOleadaDificil"));
	DirectorOleadas = CreateDefaultSubobject<UDirectorOleadas>(TEXT("DirectorOleadas"));

	// -------------------------------------------------------
	// Inicializar Builders de Escenarios
	// -------------------------------------------------------
	BuilderEscAbierto = CreateDefaultSubobject<UBuilderEscenarioAbierto>(TEXT("BuilderEscAbierto"));
	BuilderEscNebulosa = CreateDefaultSubobject<UBuilderEscenarioNebulosa>(TEXT("BuilderEscNebulosa"));
	DirectorEscenarios = CreateDefaultSubobject<UDirectorEscenarios>(TEXT("DirectorEscenarios"));
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();

	if (!GetWorld())
	{
		UE_LOG(LogTemp, Error, TEXT("GameMode: World no valido."));
		return;
	}

	// Spawn del GeneradorLaberinto
	FVector PosicionSpawn = FVector::ZeroVector;
	FRotator RotacionSpawn = FRotator::ZeroRotator;

	GeneradorLaberintoInstancia = GetWorld()->SpawnActor<AGeneradorLaberinto>(
		AGeneradorLaberinto::StaticClass(),
		PosicionSpawn,
		RotacionSpawn);

	if (GeneradorLaberintoInstancia)
	{
		UE_LOG(LogTemp, Warning, TEXT("GameMode: AGeneradorLaberinto creado correctamente."));
	}

	// Bonus (Singleton existente)
	for (int i = 0; i < 30; i++)
	{
		ABonus* BonusActual = ABonus::GetInstancia(GetWorld());
		UE_LOG(LogTemp, Warning, TEXT("GameMode: Bonus %d en (%f, %f, %f)"),
			i,
			BonusActual->GetActorLocation().X,
			BonusActual->GetActorLocation().Y,
			BonusActual->GetActorLocation().Z);
	}

	// Spawn de enemigo animal (existente)
	GetWorld()->SpawnActor<AEnemigoAnimal>(
		AEnemigoAnimal::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator);

	// -------------------------------------------------------
	// Demostracion de los nuevos patrones Builder
	// -------------------------------------------------------
	DemostrarBuilderOleadas();
	DemostrarBuilderEscenarios();
}

void ANavesUSFX2026GameMode::DemostrarBuilderOleadas()
{
	UE_LOG(LogTemp, Warning, TEXT(""));
	UE_LOG(LogTemp, Warning, TEXT("====== PATRON BUILDER: OLEADAS ======"));

	// --- Oleada Facil con Director ---
	DirectorOleadas->SetBuilder(BuilderOleadaFacil);

	AOleadaEspacial* OleadaTutorial = DirectorOleadas->ConstruirOleadaTutorial(GetWorld());
	AOleadaEspacial* OleadaNivel1 = DirectorOleadas->ConstruirOleadaNivel1(GetWorld());

	// --- Oleada Dificil con Director ---
	DirectorOleadas->SetBuilder(BuilderOleadaDificil);

	AOleadaEspacial* OleadaJefe = DirectorOleadas->ConstruirOleadaJefe(GetWorld());
	AOleadaEspacial* OleadaInvasion = DirectorOleadas->ConstruirOleadaInvasion(GetWorld());

	// --- Oleada manual sin Director (uso directo del builder) ---
	BuilderOleadaFacil->SetCantidadEnemigos(7);
	BuilderOleadaFacil->SetCantidadPowerUps(4);
	BuilderOleadaFacil->SetIntervaloSpawn(2.0f);
	AOleadaEspacial* OleadaPersonalizada = BuilderOleadaFacil->GetOleada(GetWorld());

	UE_LOG(LogTemp, Warning, TEXT("====== FIN BUILDER OLEADAS ======"));
}

void ANavesUSFX2026GameMode::DemostrarBuilderEscenarios()
{
	UE_LOG(LogTemp, Warning, TEXT(""));
	UE_LOG(LogTemp, Warning, TEXT("====== PATRON BUILDER: ESCENARIOS ======"));

	// --- Escenario Abierto con Director ---
	DirectorEscenarios->SetBuilder(BuilderEscAbierto);

	AEscenarioEspacial* EscInicio = DirectorEscenarios->ConstruirEscenarioInicio(GetWorld());
	AEscenarioEspacial* EscGuerra = DirectorEscenarios->ConstruirZonaDeGuerra(GetWorld());
	AEscenarioEspacial* EscCinturon = DirectorEscenarios->ConstruirCinturonAsteroides(GetWorld());

	// --- Escenario Nebulosa con Director ---
	DirectorEscenarios->SetBuilder(BuilderEscNebulosa);

	AEscenarioEspacial* EscNebulosa = DirectorEscenarios->ConstruirNebulosaOscura(GetWorld());

	// --- Escenario manual sin Director (uso directo del builder) ---
	BuilderEscAbierto->SetCantidadAsteroides(12);
	BuilderEscAbierto->SetCantidadEnemigos(8);
	BuilderEscAbierto->SetTamanioEscenario(9000.0f);
	AEscenarioEspacial* EscPersonalizado = BuilderEscAbierto->GetEscenario(GetWorld());

	UE_LOG(LogTemp, Warning, TEXT("====== FIN BUILDER ESCENARIOS ======"));
}

void ANavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}