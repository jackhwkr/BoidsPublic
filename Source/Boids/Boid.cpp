// Fill out your copyright notice in the Description page of Project Settings.

#include "Boid.h"
#include "boidManager.h"

// Sets default values
ABoid::ABoid()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Sphere"));
	UStaticMesh* sphereMesh = ConstructorHelpers::FObjectFinder<UStaticMesh>(TEXT("StaticMesh'/Engine/BasicShapes/Sphere.Sphere'")).Object;

	Mesh->SetStaticMesh(sphereMesh);
	this->SetRootComponent(Mesh);
	
}

// Called when the game starts or when spawned
void ABoid::BeginPlay()
{
	Super::BeginPlay();
	
}

FVector ABoid::Seek(FVector position) {
	FVector newVelocity = position - GetActorLocation();
	newVelocity.Normalize();

	return newVelocity;
}

FVector ABoid::Flee(FVector position) {
	FVector newVelocity = GetActorLocation() - position;
	newVelocity.Normalize();

	return newVelocity;
}

FVector ABoid::Wander(float radius, float distance, float jitter) {
	FVector myLocation = GetActorLocation();
	if (FVector::Dist(myLocation, WanderDestination) < 100.0f) {
		// Get a new desination in front of the boid
		FVector projectedPos = myLocation + (GetActorForwardVector() * distance);
		WanderDestination = projectedPos + (FMath::VRand() * FMath::RandRange(0.0f, jitter));
	}

	// Continue going towards current destination
	FVector jitterDestination = Seek(WanderDestination) + (FMath::VRand() * FMath::RandRange(0.0f, jitter));
	return jitterDestination;
}

FVector ABoid::Allignment(TArray<ABoid*> Neighbours)
{
	if (Neighbours.Num() == 0) {
		return FVector::ZeroVector;
	}

	FVector newVelocity;
	for (ABoid* Boid : Neighbours) {
		newVelocity += Boid->currentVelocity;
	}

	newVelocity /= Neighbours.Num();
	newVelocity.Normalize();

	return newVelocity;
}

FVector ABoid::Cohesion(TArray<ABoid*> Neighbours)
{
	if (Neighbours.Num() == 0) {
		return FVector::ZeroVector;
	}

	FVector avgLocation;
	float inverseVal = 1 / Neighbours.Num();

	for (ABoid* Boid : Neighbours) {
		avgLocation += (Boid->GetActorLocation() * inverseVal);
	}

	return Seek(avgLocation);
}

FVector ABoid::Separation(TArray<ABoid*> Neighbours)
{
	if (Neighbours.Num() == 0) {
		return FVector::ZeroVector;
	}

	FVector avgFlee;

	for (ABoid* Boid : Neighbours) {
		avgFlee += Flee(Boid->GetActorLocation());
	}

	avgFlee.Normalize();

	return avgFlee;
}

// Called every frame
void ABoid::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ABoid::UpdateBoid(float DeltaTime) {
	FVector targetVelocity = FVector::ZeroVector;

	// Find Velocity
	TArray<ABoid*> closestBoids = Manager->GetBoidNeighbourhood(this);

	//Adding Steering Behaviours
	targetVelocity += Separation(closestBoids) * Manager->SeperationWeight;
	targetVelocity += Cohesion(closestBoids) * Manager->CohesionWeight;
	targetVelocity += Allignment(closestBoids) * Manager->AllignmentWeight;

	targetVelocity.Normalize();

	if (targetVelocity.Size() < 1.0f) {
		targetVelocity += Wander(100.0f, 200.0f, 50.0f);
		targetVelocity.Normalize();
	}

	// Apply Forces
	FVector newForce = targetVelocity - currentVelocity;
	currentVelocity += newForce * DeltaTime;

	FVector location = GetActorLocation();
	location += (currentVelocity * Speed * DeltaTime);

	SetActorLocation(location);
}

