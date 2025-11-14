#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Plataforma.h"
#include "PlataformaMovil.generated.h"

UCLASS()
class LAB06_SIS457_API APlataformaMovil : public AActor, public IPlataforma
{
	GENERATED_BODY()

public:
	APlataformaMovil();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Implementación del método de la interfaz
	virtual void Activarse() override;

private:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MeshPlataforma;

	FVector PosicionInicial;
	bool bSubiendo;
	float VelocidadMovimiento;
	float AmplitudMovimiento;
};
