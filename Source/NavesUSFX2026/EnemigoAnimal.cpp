// Fill out your copyright notice in the Description page of Project Settings.
#include "EnemigoAnimal.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Bonus.h"

// Includes de las armas
#include "Arma.h"
#include "ArmaNormal.h"
#include "ArmaTriple.h"

// Sets default values
AEnemigoAnimal::AEnemigoAnimal()
{
	PrimaryActorTick.bCanEverTick = true;

	// Añadimos la malla de un cubo de StarterContent para que el enemigo sea visible sí o sí
	MallaVisual = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaVisual"));
	MallaVisual->SetupAttachment(RootComponent);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaCubo(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MallaCubo.Succeeded())
	{
		MallaVisual->SetStaticMesh(MallaCubo.Object);
	}

	// Ajustamos la escala para que parezca un enemigo alto y no un simple cubo
	MallaVisual->SetRelativeScale3D(FVector(1.0f, 1.0f, 2.0f));
}

// Called when the game starts or when spawned
void AEnemigoAnimal::BeginPlay()
{
	Super::BeginPlay();

	// Tu lógica original del Bonus
	FTimerHandle TimerHandle;
	GetWorldTimerManager().SetTimer(TimerHandle, this, &AEnemigoAnimal::MoverBonus, 5.0f, false);

	// --- LÓGICA DEL DECORADOR DE ARMAS ---
	UWorld* World = GetWorld();
	if (World)
	{
		// 1. Creamos las dos armas
		MiArmaBasica = World->SpawnActor<AArmaNormal>(AArmaNormal::StaticClass());
		MiArmaMejorada = World->SpawnActor<AArmaTriple>(AArmaTriple::StaticClass());

		// 2. ENVOLVEMOS el arma básica dentro del arma triple
		if (MiArmaMejorada && MiArmaBasica)
		{
			MiArmaMejorada->SetArma(MiArmaBasica);
		}

		// 3. Establecemos que empiece usando el arma normal de 1 tiro
		ArmaActual = MiArmaBasica;

		// 4. Timer para que dispare cada 2 segundos
		GetWorldTimerManager().SetTimer(TimerDisparo, this, &AEnemigoAnimal::DisparoPrueba, 2.0f, true);

		// 5. Timer para cambiar al arma triple a los 7 segundos (tiros normales y luego cambia)
		GetWorldTimerManager().SetTimer(TimerMejora, this, &AEnemigoAnimal::MejorarArma, 7.0f, false);
	}
}

void AEnemigoAnimal::DisparoPrueba()
{
	// Calculamos la posición justo delante del enemigo para que no colisione consigo mismo
	FVector PosicionDisparo = GetActorLocation() + (GetActorForwardVector() * 150.f);
	FRotator RotacionDisparo = GetActorRotation();

	// Disparamos usando el arma que esté activa (normal al principio, triple después)
	if (ArmaActual)
	{
		ArmaActual->Disparar(PosicionDisparo, RotacionDisparo);
	}
}

void AEnemigoAnimal::MejorarArma()
{
	// Cambiamos el puntero para que ahora use la versión decorada (Arma Triple)
	ArmaActual = MiArmaMejorada;
	UE_LOG(LogTemp, Warning, TEXT("¡EL ENEMIGO AHORA TIENE ARMA TRIPLE!"));
}

void AEnemigoAnimal::MoverBonus()
{
	ABonus* Bonus = ABonus::GetInstancia(GetWorld());
	if (Bonus)
	{
		Bonus->SetActorLocation(FVector(0.0f, 0.0f, 250.0f));
	}
}

// Called every frame
void AEnemigoAnimal::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void AEnemigoAnimal::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}