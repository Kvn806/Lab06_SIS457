#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FabricaPlataforma.h"
#include "PlataformaMovil.h"  // Importa la clase que creará
#include "FabricaPlataformaMovil.generated.h"

UCLASS()
class LAB06_SIS457_API AFabricaPlataformaMovil : public AActor, public IFabricaPlataforma
{
	GENERATED_BODY()

public:
	AFabricaPlataformaMovil();

	virtual AActor* CrearPlataforma(UWorld* World, FVector Location) override;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};
