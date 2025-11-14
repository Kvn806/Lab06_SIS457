#include "FabricaPlataformaGiratoria.h"
#include "Engine/World.h"

AFabricaPlataformaGiratoria::AFabricaPlataformaGiratoria()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AFabricaPlataformaGiratoria::BeginPlay()
{
	Super::BeginPlay();
}

void AFabricaPlataformaGiratoria::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

AActor* AFabricaPlataformaGiratoria::CrearPlataforma(UWorld* World, FVector Location)
{
	if (World)
	{
		APlataformaGiratoria* NuevaPlataforma = World->SpawnActor<APlataformaGiratoria>(APlataformaGiratoria::StaticClass(), Location, FRotator::ZeroRotator);
		return NuevaPlataforma;
	}
	return nullptr;
}
