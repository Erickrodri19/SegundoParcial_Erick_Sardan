#include "ArmaTriple.h"
#include "NavesUSFX2026Projectile.h"
#include "GameFramework/ProjectileMovementComponent.h"

void AArmaTriple::Disparar(FVector Posicion, FRotator Rotacion)
{
	if (ArmaEnvuelta)
	{
		UWorld* World = GetWorld();
		if (!World) return;

		const float NuevaVelocidad = 3000.f;

		// --- DISPARO 1: CENTRAL ---
		ANavesUSFX2026Projectile* ProyectilCentro = World->SpawnActor<ANavesUSFX2026Projectile>(Posicion, Rotacion);
		if (ProyectilCentro && ProyectilCentro->GetProjectileMovement())
		{
			ProyectilCentro->GetProjectileMovement()->InitialSpeed = NuevaVelocidad;
			ProyectilCentro->GetProjectileMovement()->MaxSpeed = NuevaVelocidad;
			ProyectilCentro->GetProjectileMovement()->Velocity = ProyectilCentro->GetActorForwardVector() * NuevaVelocidad;
		}

		// --- DISPARO 2: IZQUIERDA (Desviado -25 grados) ---
		FRotator RotIzquierda = Rotacion + FRotator(0.f, -25.f, 0.f);
		ANavesUSFX2026Projectile* ProyectilIzquierda = World->SpawnActor<ANavesUSFX2026Projectile>(Posicion, RotIzquierda);
		if (ProyectilIzquierda && ProyectilIzquierda->GetProjectileMovement())
		{
			ProyectilIzquierda->GetProjectileMovement()->InitialSpeed = NuevaVelocidad;
			ProyectilIzquierda->GetProjectileMovement()->MaxSpeed = NuevaVelocidad;
			ProyectilIzquierda->GetProjectileMovement()->Velocity = ProyectilIzquierda->GetActorForwardVector() * NuevaVelocidad;
		}

		// --- DISPARO 3: DERECHA (Desviado +25 grados) ---
		FRotator RotDerecha = Rotacion + FRotator(0.f, 25.f, 0.f);
		ANavesUSFX2026Projectile* ProyectilDerecha = World->SpawnActor<ANavesUSFX2026Projectile>(Posicion, RotDerecha);
		if (ProyectilDerecha && ProyectilDerecha->GetProjectileMovement())
		{
			ProyectilDerecha->GetProjectileMovement()->InitialSpeed = NuevaVelocidad;
			ProyectilDerecha->GetProjectileMovement()->MaxSpeed = NuevaVelocidad;
			ProyectilDerecha->GetProjectileMovement()->Velocity = ProyectilDerecha->GetActorForwardVector() * NuevaVelocidad;
		}

		UE_LOG(LogTemp, Warning, TEXT("¡DECORATOR: 3 Disparos simultáneos eyectados perfectamente!"));
	}
}