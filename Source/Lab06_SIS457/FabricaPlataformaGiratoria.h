#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FabricaPlataforma.h"
#include "PlataformaGiratoria.h"
#include "FabricaPlataformaGiratoria.generated.h"

UCLASS()
class LAB06_SIS457_API AFabricaPlataformaGiratoria : public AActor, public IFabricaPlataforma
{
	GENERATED_BODY()

public:
	AFabricaPlataformaGiratoria();

	virtual AActor* CrearPlataforma(UWorld* World, FVector Location) override;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};
