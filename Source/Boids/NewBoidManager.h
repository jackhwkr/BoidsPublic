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
	int leftMargin = -480; // MinX = -520 //init 413
	int rightMargin = 480; // MaxX = 520
	int bottomMargin = -225; // MinZ = -250 //init 198
	int topMargin = 225; // MaxZ = 250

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

	USceneComponent* transform;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
};