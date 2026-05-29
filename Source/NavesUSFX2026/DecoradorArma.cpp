#include "DecoradorArma.h"

void ADecoradorArma::SetArma(AArma* NuevaArma)
{
	ArmaEnvuelta = NuevaArma;
}

void ADecoradorArma::Disparar(FVector Posicion, FRotator Rotacion)
{
	if (ArmaEnvuelta)
	{
		ArmaEnvuelta->Disparar(Posicion, Rotacion);
	}
}