// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "Engine/World.h"

// Includes necesarios para el patrón Builder
#include "DirectorJefe.h"
#include "ConstructorJefeAcorazado.h"
#include "JefeFinal.h"

ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();

	UWorld* World = GetWorld();
	if (!World)
	{
		UE_LOG(LogTemp, Error, TEXT("GameMode: World no valido."));
		return;
	}

	// --- PRUEBA DEL PATRÓN BUILDER: ENSAMBLAJE DEL JEFE FINAL ---

	ADirectorJefe* Director = World->SpawnActor<ADirectorJefe>(ADirectorJefe::StaticClass());
	AConstructorJefeAcorazado* ConstructorAcorazado = World->SpawnActor<AConstructorJefeAcorazado>(AConstructorJefeAcorazado::StaticClass());

	if (Director && ConstructorAcorazado)
	{
		Director->SetConstructor(ConstructorAcorazado);
		Director->ConstruirJefeCompleto();

		AJefeFinal* MiJefeTerminado = ConstructorAcorazado->GetJefeFinal();
		if (MiJefeTerminado)
		{
			MiJefeTerminado->MostrarEstadisticas();
		}
	}
}

void ANavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}