// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "DecoradorArma.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API ADecoradorArma : public AArma
{
	GENERATED_BODY()
	
protected:
	UPROPERTY()
	AArma* ArmaEnvuelta;

public:
	void SetArma(AArma* NuevaArma);
	virtual void Disparar(FVector Posicion, FRotator Rotacion) override;
};
