#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Plataforma.h"
#include "PlataformaGiratoria.generated.h"

UCLASS()
class LAB06_SIS457_API APlataformaGiratoria : public AActor, public IPlataforma
{
	GENERATED_BODY()

public:
	APlataformaGiratoria();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Implementación del método de la interfaz
	virtual void Activarse() override;

private:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MeshPlataforma;

	float VelocidadRotacion;
};
