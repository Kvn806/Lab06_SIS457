#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Lab06_SIS457GameMode.generated.h"

UCLASS(minimalapi)
class ALab06_SIS457GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ALab06_SIS457GameMode();

protected:
	virtual void BeginPlay() override;

private:
	// 🔹 Contenedor para almacenar las plataformas creadas
	UPROPERTY()
	TMap<int32, AActor*> Plataformas;
};


