#include "PlataformaMovil.h"
#include "UObject/ConstructorHelpers.h"
#include "Components/StaticMeshComponent.h"

// Sets default values
APlataformaMovil::APlataformaMovil()
{
	PrimaryActorTick.bCanEverTick = true;

	// Crear y asignar malla
	MeshPlataforma = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaPlataforma"));
	RootComponent = MeshPlataforma;

	// Cargar malla
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/Geometry/Meshes/TemplateFloor.TemplateFloor'"));
	if (MeshAsset.Succeeded())
	{
		MeshPlataforma->SetStaticMesh(MeshAsset.Object);
		MeshPlataforma->SetWorldScale3D(FVector(0.1f, 0.1f, 0.1f));
	}

	// Cargar material
	static ConstructorHelpers::FObjectFinder<UMaterialInterface> MaterialAsset(TEXT("Material'/Game/StarterContent/Materials/M_Tech_Hex_Tile.M_Tech_Hex_Tile'"));
	if (MaterialAsset.Succeeded())
	{
		MeshPlataforma->SetMaterial(0, MaterialAsset.Object);
	}

	bSubiendo = true;
	VelocidadMovimiento = 50.f;
	AmplitudMovimiento = 100.f;
}

// Called when the game starts or when spawned
void APlataformaMovil::BeginPlay()
{
	Super::BeginPlay();
	PosicionInicial = GetActorLocation();
}

// Called every frame
void APlataformaMovil::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Movimiento senoidal o arriba/abajo
	FVector NuevaPos = GetActorLocation();
	float Desplazamiento = FMath::Sin(GetWorld()->TimeSeconds * (VelocidadMovimiento / 100.0f)) * AmplitudMovimiento;
	NuevaPos.Z = PosicionInicial.Z + Desplazamiento;
	SetActorLocation(NuevaPos);
}

// Implementación del método Activarse
void APlataformaMovil::Activarse()
{
	UE_LOG(LogTemp, Warning, TEXT("Plataforma Móvil Activada: ahora se mueve arriba y abajo."));
}
