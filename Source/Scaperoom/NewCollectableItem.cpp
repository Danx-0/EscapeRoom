// Fill out your copyright notice in the Description page of Project Settings.


#include "NewCollectableItem.h"

// Sets default values
ANewCollectableItem::ANewCollectableItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Tags.Add("CollectableItem");
}

// Called when the game starts or when spawned
void ANewCollectableItem::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ANewCollectableItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

