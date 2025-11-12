#include "NewBoidManager.h"
#include "NewBoid.h"

// Sets default values
ANewBoidManager::ANewBoidManager()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	transform = CreateDefaultSubobject<USceneComponent>("Root Scene Component");
	this->SetRootComponent(transform);
}

// Called when the game starts or when spawned
void ANewBoidManager::BeginPlay()
{
	Super::BeginPlay();
	
	for (int i = 0; i < spawnCount; i++) {
		FVector SpawnLocation = FVector(FMath::RandRange(-520, 520), 1070, FMath::RandRange(-250, 250));
		FRotator SpawnRotation = GetActorRotation();

		ANewBoid* newBoid = GetWorld()->SpawnActor<ANewBoid>(SpawnLocation, SpawnRotation);
		newBoid->Manager = this;
		MyBoids.Add(newBoid);
	}
}

// Called every frame
void ANewBoidManager::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	for (ANewBoid* Boid : MyBoids) {
		Boid->UpdateBoid(DeltaTime);
	}
}