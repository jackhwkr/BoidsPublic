#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NewBoid.generated.h"

UCLASS()
class BOIDS_API ANewBoid : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANewBoid();

	class ANewBoidManager* Manager;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UStaticMeshComponent* Mesh;

	// Boid Location
	float x;
	float z;

	// Boid Velocity
	float vx = 0;
	float vz = 0;

	// Key Functions
	void Separation(TArray<class ANewBoid*> protectedBoids);
	void Alignment(TArray<class ANewBoid*> visibleBoids);
	void Cohesion(TArray<class ANewBoid*> visibleBoids);

	

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void UpdateBoid(float DeltaTime);
};