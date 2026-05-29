#include "DirectorJefe.h"

ADirectorJefe::ADirectorJefe()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ADirectorJefe::SetConstructor(AActor* NuevoConstructor)
{
	// Convertimos el Actor que recibimos a nuestra Interfaz
	ConstructorActual = Cast<IConstructorJefe>(NuevoConstructor);
}

void ADirectorJefe::ConstruirJefeCompleto()
{
	if (ConstructorActual)
	{
		// El orden importa. Primero el núcleo, luego escudos, luego armas.
		ConstructorActual->ConstruirNucleo();
		ConstructorActual->ConstruirEscudos();
		ConstructorActual->ConstruirArmas();
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("Director: ¡No tengo un constructor asignado!"));
	}
}