// FabricaPlataforma.h

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "FabricaPlataforma.generated.h"

UINTERFACE(MinimalAPI)
class UFabricaPlataforma : public UInterface
{
	GENERATED_BODY()
};

/**
 * Interfaz base para las fábricas de plataformas
 */
class LAB06_SIS457_API IFabricaPlataforma
{
	GENERATED_BODY()

public:
	// Método virtual puro: cada fábrica concreta lo implementará
	virtual AActor* CrearPlataforma(UWorld* World, FVector Location) = 0;
};
