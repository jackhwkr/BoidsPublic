#include "NewBoidManager.h"
#include "NewBoid.h"
#include "SUI.h"
#include "Widgets/Layout/SConstraintCanvas.h"

TSharedPtr<SUI> MyUI;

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
	
	if (GEngine && GEngine->GameViewport) {
		SAssignNew(MyUI, SUI);

		TSharedRef<SConstraintCanvas> Canvas = SNew(SConstraintCanvas);

		Canvas->AddSlot()
			.Alignment(FVector2D(0, 0))
			.Offset(FMargin(50, 50, 400, 425))
			.Anchors(FAnchors(0, 0.2f))
			[MyUI.ToSharedRef()];

		GEngine->GameViewport->AddViewportWidgetContent(Canvas);
		MyUI->Manager = this;
	}
	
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