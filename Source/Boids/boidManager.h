// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "boidManager.generated.h"

UCLASS()
class BOIDS_API AboidManager : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AboidManager();

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category="Settings")
	int SpawnCount = 30;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float SpawnRadius = 500.0f;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	int MaxFleeDistance = 9000;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	int CatchRange = 100;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	int ChaserMultiplier = 2;

	USceneComponent* transform;

	TArray<class ABoid*> MyBoids;
	class ABoid* lastTagged;
	class ABoid* TaggedBoid;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	FVector ClosestBoidPosition(class ABoid* thisBoid);
};
