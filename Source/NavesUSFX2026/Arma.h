// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Arma.generated.h"

UCLASS()
class NAVESUSFX2026_API AArma : public AActor
{
	GENERATED_BODY()
	
public:
	AArma();

	// Esta es la función clave que todos deben compartir
	virtual void Disparar(FVector Posicion, FRotator Rotacion);
};
