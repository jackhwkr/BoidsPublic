#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NewBoidManager.generated.h"

UCLASS()
class BOIDS_API ANewBoidManager : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANewBoidManager();

	// Screen Margins
	int leftMargin = -480;
	int rightMargin = 480; 
	int bottomMargin = -225; 
	int topMargin = 225; 

	// Array to hold each boid
	TArray<class ANewBoid*> MyBoids;

	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	int spawnCount = 400;

	// Detection Ranges
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float visibleRange = 40;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float protectedRange = 8;

	// Tunable Values
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float turnFactor = 0.2;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float avoidFactor = 0.005f;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float matchingFactor = 0.05f;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float centeringFactor = 0.0005f;

	// Min and Max Speeds
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float minSpeed = 3;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float maxSpeed = 6;

	// Weight Values
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float SeparationWeight = 1;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float AlignmentWeight = 1;
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Settings")
	float CohesionWeight = 1;

	USceneComponent* transform;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
};