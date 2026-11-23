//----NOTAAAASS----
//normalmente TODAS las variables son privadas
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "move.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SCAPEROOM_API Umove : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	Umove();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;//equivale al start d eunity 

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void SetShouldMove(bool moveValue);

	bool GetShouldMove() const;

	UPROPERTY(EditAnywhere)
	bool shouldMove = false;

	UPROPERTY(EditAnywhere) //EQUIVALE A SERILIAZED

	FVector moveOffset;

	FVector targetLocation;

	UPROPERTY(VisibleAnywhere)
	FVector startLocation;

	float speed;

	float moveTime = 4.0f;

	bool reachTarget = false;
};
