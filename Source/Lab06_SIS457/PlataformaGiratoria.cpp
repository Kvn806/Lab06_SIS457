#include "PlataformaGiratoria.h"
#include "UObject/ConstructorHelpers.h"
#include "Components/StaticMeshComponent.h"

// Sets default values
APlataformaGiratoria::APlataformaGiratoria()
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

	VelocidadRotacion = 100.f;
}

// Called when the game starts or when spawned
void APlataformaGiratoria::BeginPlay()
{
	Super::BeginPlay();
}

// Called every frame
void APlataformaGiratoria::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Rotar la plataforma
	AddActorLocalRotation(FRotator(0.f, VelocidadRotacion * DeltaTime, 0.f));
}

// Implementación del método Activarse
void APlataformaGiratoria::Activarse()
{
	UE_LOG(LogTemp, Warning, TEXT("Plataforma Giratoria Activada: comenzará a rotar."));
}
