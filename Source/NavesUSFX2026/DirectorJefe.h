#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ConstructorJefe.h"
#include "DirectorJefe.generated.h"

UCLASS()
class NAVESUSFX2026_API ADirectorJefe : public AActor
{
	GENERATED_BODY()

public:
	ADirectorJefe();

private:
	// El director necesita saber con qué constructor está trabajando
	IConstructorJefe* ConstructorActual;

public:
	// Asigna el obrero
	void SetConstructor(AActor* NuevoConstructor);

	// Ordena el ensamblaje completo
	void ConstruirJefeCompleto();
};