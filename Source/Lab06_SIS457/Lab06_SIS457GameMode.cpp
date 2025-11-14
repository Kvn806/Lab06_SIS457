// Copyright Epic Games, Inc. All Rights Reserved.

#include "Lab06_SIS457GameMode.h"
#include "Lab06_SIS457Character.h"
#include "UObject/ConstructorHelpers.h"

// ?? Incluimos las fábricas
#include "FabricaPlataformaMovil.h"
#include "FabricaPlataformaGiratoria.h"

ALab06_SIS457GameMode::ALab06_SIS457GameMode()
{
	// Establecer el personaje por defecto
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}

void ALab06_SIS457GameMode::BeginPlay()
{
	Super::BeginPlay();

	UWorld* World = GetWorld();
	if (!World) return;

	// ?? Crear fábricas
	AFabricaPlataformaMovil* FabricaMovil = World->SpawnActor<AFabricaPlataformaMovil>(AFabricaPlataformaMovil::StaticClass());
	AFabricaPlataformaGiratoria* FabricaGiratoria = World->SpawnActor<AFabricaPlataformaGiratoria>(AFabricaPlataformaGiratoria::StaticClass());

	int32 ID = 1;

	// ?? Crear una plataforma móvil
	AActor* Plataforma1 = FabricaMovil->CrearPlataforma(World, FVector(0, 0, 100));
	if (Plataforma1)
	{
		Plataformas.Add(ID++, Plataforma1);
	}

	// ?? Crear una plataforma giratoria
	AActor* Plataforma2 = FabricaGiratoria->CrearPlataforma(World, FVector(300, 0, 100));
	if (Plataforma2)
	{
		Plataformas.Add(ID++, Plataforma2);
	}

	UE_LOG(LogTemp, Warning, TEXT("Se crearon %d plataformas con el patrón Factory Method."), Plataformas.Num());
}
