#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ConstructorJefe.h" // Incluimos la interfaz
#include "ConstructorJefeAcorazado.generated.h"

class AJefeFinal;

// Nota cómo hereda de AActor y también de la interfaz IConstructorJefe
UCLASS()
class NAVESUSFX2026_API AConstructorJefeAcorazado : public AActor, public IConstructorJefe
{
	GENERATED_BODY()

public:
	AConstructorJefeAcorazado();

private:
	// Puntero al Jefe que estamos construyendo
	UPROPERTY()
	AJefeFinal* JefeEnConstruccion;

protected:
	virtual void BeginPlay() override;

public:
	// Implementamos las funciones de la interfaz
	virtual void ConstruirNucleo() override;
	virtual void ConstruirEscudos() override;
	virtual void ConstruirArmas() override;
	virtual AJefeFinal* GetJefeFinal() override;
};