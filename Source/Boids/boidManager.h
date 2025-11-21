// Fill out your copyright notice in the Description page of Project Settings.
/*
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "boidManager.generated.h"


//class ABoid;

UCLASS()
class BOIDS_API AboidManager : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AboidManager();

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	int SpawnCount = 30;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float SpawnRadius = 500.0f;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float NeighbourRadius = 900;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float SeparationWeight = 1;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float CohesionWeight = 1;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float AlignmentWeight = 1;


	USceneComponent* transform;

	TArray<class ABoid*> MyBoids;
	

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	TArray<class ABoid*> GetBoidNeighbourhood(class ABoid* thisBoid);
};
*/