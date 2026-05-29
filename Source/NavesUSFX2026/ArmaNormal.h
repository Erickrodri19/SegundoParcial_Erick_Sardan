// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaNormal.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AArmaNormal : public AArma
{
	GENERATED_BODY()

public:
	// Sobrescribimos el disparo para el arma básica
	virtual void Disparar(FVector Posicion, FRotator Rotacion) override;
};
