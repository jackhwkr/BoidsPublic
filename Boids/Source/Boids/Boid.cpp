// Fill out your copyright notice in the Description page of Project Settings.

//VIDEO PROGRESS https://youtu.be/Pn04XlRZ6EM 37:42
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

	return FVector();
}

FVector ABoid::Seek(FVector position) {
	FVector newVelocity = position - GetActorLocation();
	newVelocity.Normalize();

	return FVector();
}

FVector ABoid::ClosestBoidPosition() {
	float ClosestDistance = 9000000.0f;
	for (ABoid* Boid : AboidManager::MyBoids) {
		if (Boid == this || !Boid || Boid == AboidManager::lastTagged) {

		}
	}
	return FVector();
}

// Called every frame
void ABoid::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ABoid::UpdateBoid(float DeltaTime) {
	FVector targetVelocity = FVector::ZeroVector;

	// Find Velocity


	//
	FVector newForce = targetVelocity - currentVelocity;
	currentVelocity += newForce * DeltaTime;

	FVector location = GetActorLocation();
	location += (currentVelocity * ABoid::Speed * DeltaTime);

	SetActorLocation(location);
}

