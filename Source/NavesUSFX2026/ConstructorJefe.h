#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ConstructorJefe.generated.h"

// Esta clase no se toca, es solo para el sistema interno de Unreal
UINTERFACE(MinimalAPI)
class UConstructorJefe : public UInterface
{
	GENERATED_BODY()
};

// EN ESTA CLASE TRABAJAMOS: Es el contrato de los constructores
class NAVESUSFX2026_API IConstructorJefe
{
	GENERATED_BODY()

public:
	// Funciones puras virtuales (obligatorias para quienes usen la interfaz)
	virtual void ConstruirNucleo() = 0;
	virtual void ConstruirEscudos() = 0;
	virtual void ConstruirArmas() = 0;

	// Función para devolver el Jefe ya terminado
	virtual class AJefeFinal* GetJefeFinal() = 0;
};