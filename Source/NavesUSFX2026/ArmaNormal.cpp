#include "ArmaNormal.h"
#include "NavesUSFX2026Projectile.h" // Incluimos tu proyectil

void AArmaNormal::Disparar(FVector Posicion, FRotator Rotacion)
{
	UWorld* World = GetWorld();
	if (World)
	{
		// Instanciamos el proyectil original de tu plantilla
		World->SpawnActor<ANavesUSFX2026Projectile>(Posicion, Rotacion);
	}
}