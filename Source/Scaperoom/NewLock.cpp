// Fill out your copyright notice in the Description page of Project Settings.


#include "NewLock.h"

// Sets default values
ANewLock::ANewLock()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	Tags.Add("Lock");

	rootComp = CreateDefaultSubobject<USceneComponent>(TEXT("Root Comp"));
	SetRootComponent(rootComp);

	triggerComp = CreateDefaultSubobject<UTriggerComponent>(TEXT("Trigger Comp"));
	triggerComp->SetupAttachment(rootComp);

	keyItemMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Item mesh"));
	keyItemMesh->SetupAttachment(rootComp);
}

// Called when the game starts or when spawned
void ANewLock::BeginPlay()
{
	Super::BeginPlay(); 
	SetIsKeyPlaced(false);
	
}

// Called every frame
void ANewLock::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ANewLock::SetIsKeyPlaced(bool value)
{
	isKeyPlaced = value;

	triggerComp->Trigger(isKeyPlaced);
	keyItemMesh->SetVisibility(isKeyPlaced);


}

bool ANewLock::GetIsKeyPlaced() const
{
	return isKeyPlaced;
}


