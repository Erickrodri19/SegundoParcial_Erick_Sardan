#pragma once

#include "CoreMinimal.h"
#include "DecoradorArma.h"

#include "EngineUtils.h"  
#include "ArmaTriple.generated.h"

UCLASS()
class NAVESUSFX2026_API AArmaTriple : public ADecoradorArma
{
	GENERATED_BODY()

public:
	virtual void Disparar(FVector Posicion, FRotator Rotacion) override;
};