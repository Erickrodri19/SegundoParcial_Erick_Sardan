#include "ConstructorJefeAcorazado.h"
#include "JefeFinal.h"

AConstructorJefeAcorazado::AConstructorJefeAcorazado()
{
	PrimaryActorTick.bCanEverTick = false;
}

void AConstructorJefeAcorazado::BeginPlay()
{
	Super::BeginPlay();

	// Spawneamos al jefe un poco elevado (Z = 100.f)
	JefeEnConstruccion = GetWorld()->SpawnActor<AJefeFinal>(AJefeFinal::StaticClass(), FVector(0.f, 0.f, 100.f), FRotator::ZeroRotator);
}

void AConstructorJefeAcorazado::ConstruirNucleo()
{
	if (JefeEnConstruccion)
	{
		// Reducido de (4, 4, 4) a (1.2, 1.2, 1.2)
		JefeEnConstruccion->ConfigurarNucleo("Nucleo de Plasma Acorazado", FVector(1.2f, 1.2f, 1.2f));
	}
}

void AConstructorJefeAcorazado::ConstruirEscudos()
{
	if (JefeEnConstruccion)
	{
		// Reducido de (5, 5, 4) a (1.5, 1.5, 1.0) para que envuelva al núcleo de forma proporcional
		JefeEnConstruccion->ConfigurarEscudos("Escudos de Iones Pesados", FVector(1.5f, 1.5f, 1.0f));
	}
}

void AConstructorJefeAcorazado::ConstruirArmas()
{
	if (JefeEnConstruccion)
	{
		// Ajustamos el tamaño de los cañones a (0.3, 1.8, 0.3) 
		// Y bajamos su posición relativa (Z = 60.f) para que queden perfectamente integrados en la nueva escala
		JefeEnConstruccion->ConfigurarArmas("Canones Dobles Laser", FVector(0.3f, 1.8f, 0.3f), FVector(0.f, 0.f, 60.f));
	}
}

AJefeFinal* AConstructorJefeAcorazado::GetJefeFinal()
{
	return JefeEnConstruccion;
}