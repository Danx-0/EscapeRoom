// Fill out your copyright notice in the Description page of Project Settings.


#include "move.h"

// Sets default values for this component's properties
Umove::Umove()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void Umove::BeginPlay()
{
	Super::BeginPlay();
	
	startLocation = GetOwner()->GetActorLocation();
	SetShouldMove(false);
}

// Called every frame
void Umove::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	FVector currentLocation = GetOwner()->GetActorLocation();
	reachTarget = currentLocation.Equals(targetLocation);

	if (!reachTarget)
	{
		speed = moveOffset.Length() / moveTime;

		FVector newLocation = FMath::VInterpConstantTo(currentLocation, targetLocation, DeltaTime, speed);

		GetOwner()->SetActorLocation(newLocation);

	}
	// ...m
}

void Umove::SetShouldMove(bool moveValue)
{
	shouldMove = moveValue;
	if (shouldMove)
	{
		targetLocation = startLocation + moveOffset;
	}
	else
	{
		targetLocation = startLocation;
	}
}

bool Umove::GetShouldMove() const
{
	return shouldMove;
}

