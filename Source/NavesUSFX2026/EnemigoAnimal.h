// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "EnemigoAnimal.generated.h"

class UStaticMeshComponent;
class AArma;
class AArmaNormal;
class AArmaTriple;

UCLASS()
class NAVESUSFX2026_API AEnemigoAnimal : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AEnemigoAnimal();

	// Malla temporal para que el enemigo sea visible en el nivel
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MallaVisual;

	void MoverBonus();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	// --- SISTEMA DE ARMAS DECORATOR ---
	UPROPERTY()
	AArma* ArmaActual; // Puntero al arma que usa en el momento

	UPROPERTY()
	AArmaNormal* MiArmaBasica;

	UPROPERTY()
	AArmaTriple* MiArmaMejorada;

	void DisparoPrueba();
	void MejorarArma(); // Función que hará el cambio

	FTimerHandle TimerDisparo;
	FTimerHandle TimerMejora;
};