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

	USceneComponent* transform;

	static TArray<class ABoid*> MyBoids;
	static ABoid* lastTagged;
	static ABoid* TaggedBoid;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	static FVector ClosestBoidPosition(FVector pos);
};
