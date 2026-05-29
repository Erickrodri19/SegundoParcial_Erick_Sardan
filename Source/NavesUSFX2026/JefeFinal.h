#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "JefeFinal.generated.h"

class UStaticMeshComponent;

UCLASS()
class NAVESUSFX2026_API AJefeFinal : public AActor
{
	GENERATED_BODY()

public:
	// Constructor único
	AJefeFinal();

	// Módulos independientes del Jefe
	UPROPERTY(VisibleAnywhere, Category = "Modulos")
	UStaticMeshComponent* MallaNucleo;

	UPROPERTY(VisibleAnywhere, Category = "Modulos")
	UStaticMeshComponent* MallaEscudos;

	UPROPERTY(VisibleAnywhere, Category = "Modulos")
	UStaticMeshComponent* MallaArmas;

	// Funciones que el Builder usará para configurar cada módulo
	void ConfigurarNucleo(FString NombreNucleo, FVector Escala);
	void ConfigurarEscudos(FString TipoEscudo, FVector Escala);
	void ConfigurarArmas(FString SistemaArmas, FVector Escala, FVector Posicion);

	void MostrarEstadisticas();
};