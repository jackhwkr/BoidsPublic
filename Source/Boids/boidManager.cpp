// Fill out your copyright notice in the Description page of Project Settings.
/*

#include "boidManager.h"
#include "Boid.h"
#include "Engine/Engine.h"
#include "Engine/GameViewportClient.h"
#include "SUI.h"
#include "Widgets/Layout/SConstraintCanvas.h"

TSharedPtr<SUI> MyUI;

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
	
	if (GEngine && GEngine->GameViewport) {
		SAssignNew(MyUI, SUI);

		TSharedRef<SConstraintCanvas> Canvas = SNew(SConstraintCanvas);

		Canvas->AddSlot()
			.Alignment(FVector2D(0, 0))
			.Offset(FMargin(50, 50, 400, 425))
			.Anchors(FAnchors(0, 0.2f))
			[MyUI.ToSharedRef()];

		GEngine->GameViewport->AddViewportWidgetContent(Canvas);
		//MyUI->Manager = this;
	}
	
	for (int i = 0; i < SpawnCount; i++) {
		FVector SpawnLocation = (FMath::VRand() * FMath::RandRange(0.0f, SpawnRadius)) + GetActorLocation();
		FRotator SpawnRotation = GetActorRotation();

		ABoid* newBoid = GetWorld()->SpawnActor<ABoid>(SpawnLocation, SpawnRotation);
		newBoid->Manager = this;
		MyBoids.Add(newBoid);
	}
}

// Called every frame
void AboidManager::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	for (ABoid* Boid : MyBoids) {
		Boid->UpdateBoid(DeltaTime);
	}
}

TArray<class ABoid*> AboidManager::GetBoidNeighbourhood(ABoid* thisBoid)
{
	TArray<class ABoid*> ReturnBoids;

	for (ABoid* Boid : MyBoids) {
		if (Boid == thisBoid || !Boid) {
			continue;
		}

		float aDistance = (Boid->GetActorLocation() - thisBoid->GetActorLocation()).Size();

		if (aDistance < NeighbourRadius) {
			ReturnBoids.Add(thisBoid);
		}
	}

	return TArray<class ABoid*>();
}*/