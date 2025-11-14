#include "FabricaPlataformaMovil.h"
#include "Engine/World.h"

// Sets default values
AFabricaPlataformaMovil::AFabricaPlataformaMovil()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AFabricaPlataformaMovil::BeginPlay()
{
	Super::BeginPlay();
}

void AFabricaPlataformaMovil::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

AActor* AFabricaPlataformaMovil::CrearPlataforma(UWorld* World, FVector Location)
{
	if (World)
	{
		APlataformaMovil* NuevaPlataforma = World->SpawnActor<APlataformaMovil>(APlataformaMovil::StaticClass(), Location, FRotator::ZeroRotator);
		return NuevaPlataforma;
	}
	return nullptr;
}
