#include "JefeFinal.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AJefeFinal::AJefeFinal()
{
	PrimaryActorTick.bCanEverTick = false;

	// 1. Instanciamos el Núcleo (Esfera)
	MallaNucleo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaNucleo"));
	RootComponent = MallaNucleo;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> EsferaMesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));
	if (EsferaMesh.Succeeded()) MallaNucleo->SetStaticMesh(EsferaMesh.Object);

	// 2. Instanciamos los Escudos (Cilindro transparente/exterior)
	MallaEscudos = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEscudos"));
	MallaEscudos->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CilindroMesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));
	if (CilindroMesh.Succeeded()) MallaEscudos->SetStaticMesh(CilindroMesh.Object);

	// 3. Instanciamos las Armas (Cubo)
	MallaArmas = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaArmas"));
	MallaArmas->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CuboMesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (CuboMesh.Succeeded()) MallaArmas->SetStaticMesh(CuboMesh.Object);

	// Por defecto, los hacemos invisibles o muy pequeños. El Builder los armará.
	MallaNucleo->SetWorldScale3D(FVector(0.1f));
	MallaEscudos->SetVisibility(false);
	MallaArmas->SetVisibility(false);
}

void AJefeFinal::ConfigurarNucleo(FString NombreNucleo, FVector Escala)
{
	MallaNucleo->SetWorldScale3D(Escala);
	UE_LOG(LogTemp, Warning, TEXT("Ensamblando %s"), *NombreNucleo);
}

void AJefeFinal::ConfigurarEscudos(FString TipoEscudo, FVector Escala)
{
	MallaEscudos->SetVisibility(true);
	MallaEscudos->SetRelativeScale3D(Escala);
	UE_LOG(LogTemp, Warning, TEXT("Cargando %s"), *TipoEscudo);
}

void AJefeFinal::ConfigurarArmas(FString SistemaArmas, FVector Escala, FVector Posicion)
{
	MallaArmas->SetVisibility(true);
	MallaArmas->SetRelativeScale3D(Escala);
	MallaArmas->SetRelativeLocation(Posicion);
	UE_LOG(LogTemp, Warning, TEXT("Instalando %s"), *SistemaArmas);
}

void AJefeFinal::MostrarEstadisticas()
{
	UE_LOG(LogTemp, Warning, TEXT("--- JEFE FINAL 100%% OPERATIVO Y LISTO PARA LA BATALLA ---"));
}