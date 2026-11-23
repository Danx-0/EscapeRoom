// Fill out your copyright notice in the Description page of Project Settings.

//para escribircossas den el include, necesito ponerlas entre "Components/BoxComponent.h" y "TriggerComponent.generated.h"
#pragma once

#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "move.h"
#include "TriggerComponent.generated.h"

/**
 * 
 */

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))class SCAPEROOM_API UTriggerComponent : public UBoxComponent
{
	GENERATED_BODY()

public:
	UTriggerComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;//equivale al start d eunity 

public:
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;


	void Trigger(bool triggerValue);

	UPROPERTY(EditAnywhere)
	bool isPresurePlate = false;

	UPROPERTY(VisibleAnywhere)
	bool isTriggered = false;

	UPROPERTY(VisibleAnywhere)
	int32 activatorCount =0;

	UPROPERTY(EditAnywhere)
	AActor* moveActor;

	Umove* moveComponent;

	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComponent, int32 otherBodyIndex, bool bFromSweep, const FHitResult& sweepResult);

	UFUNCTION()
	void OnOverlapEnd(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComponent, int32 otherBodyIndex);

};
