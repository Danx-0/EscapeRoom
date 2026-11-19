// Fill out your copyright notice in the Description page of Project Settings.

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

	UPROPERTY(EditAnywhere) //EQUIVALE A SERILIAZED

	FVector moveOffset;

	FVector targetLocation;

	UPROPERTY(VisibleAnywhere)
	FVector startLocation;

	float speed;

	float moveTime = 4.0f;

	bool reachTarget = false;
};
