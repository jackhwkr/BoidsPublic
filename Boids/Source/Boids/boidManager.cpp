// Fill out your copyright notice in the Description page of Project Settings.


#include "boidManager.h"
#include "Boid.h"

// Sets default values
AboidManager::AboidManager()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	transform = CreateDefaultSubobject<USceneComponent>("Root Scene Component");
	this->SetRootComponent(transform);
}

// Called when the game starts or when spawned
void AboidManager::BeginPlay()
{
	Super::BeginPlay();
	
	for (int i = 0; i < SpawnCount; i++) {
		FVector SpawnLocation = (FMath::VRand() * SpawnRadius) + GetActorLocation();
		FRotator SpawnRotation = GetActorRotation();

		ABoid* newBoid = GetWorld()->SpawnActor<ABoid>(SpawnLocation, SpawnRotation);
		MyBoids.Add(newBoid);
	}
	TaggedBoid = MyBoids[0];
}

// Called every frame
void AboidManager::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	for (ABoid* Boid : MyBoids) {
		Boid->UpdateBoid(DeltaTime);
	}

}

