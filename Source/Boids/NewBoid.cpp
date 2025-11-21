#include "NewBoid.h"
#include "NewBoidManager.h"

// Sets default values
ANewBoid::ANewBoid()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Sphere"));
	UStaticMesh* sphereMesh = ConstructorHelpers::FObjectFinder<UStaticMesh>(TEXT("StaticMesh'/Engine/BasicShapes/Sphere.Sphere'")).Object;

	Mesh->SetStaticMesh(sphereMesh);
	this->SetRootComponent(Mesh);

	this->SetActorScale3D(FVector3d(0.2, 0.2, 0.2));
}

// Called when the game starts or when spawned
void ANewBoid::BeginPlay()
{
	Super::BeginPlay();
	
	FVector pos = GetActorLocation();
	x = pos.X;
	z = pos.Z;
}

// Called every frame
void ANewBoid::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ANewBoid::UpdateBoid(float DeltaTime) {
	// Create an array of boids within visible and protected ranges
	TArray<class ANewBoid*> visibleBoids;
	TArray<class ANewBoid*> protectedBoids;

	for (ANewBoid* Boid : Manager->MyBoids) {
		if (Boid == this) continue;

		FVector distanceVec = FVector(Boid->x, 1070, Boid->z) - FVector(x, 1070, z);
		float distance = sqrtf(distanceVec.X * distanceVec.X + distanceVec.Z * distanceVec.Z);
		if (distance < Manager->protectedRange) protectedBoids.Add(Boid);
		else if (distance < Manager->visibleRange) visibleBoids.Add(Boid);
	}

	// Run Separation, Alignment and Cohesion Functions
	Separation(protectedBoids);
	Alignment(visibleBoids);
	Cohesion(visibleBoids);
	
	// Turn if approaching edge of display
	vx += (x < Manager->leftMargin) ? Manager->turnFactor : 0;
	vx -= (x > Manager->rightMargin) ? Manager->turnFactor : 0;
	vz += (z < Manager->bottomMargin) ? Manager->turnFactor : 0;
	vz -= (z > Manager->topMargin) ? Manager->turnFactor : 0;

	//  Enforce Speed Limits
	float speed = sqrtf(vx * vx + vz * vz);
	if (speed > Manager->maxSpeed) {
		vx = (vx / speed) * Manager->maxSpeed;
		vz = (vz / speed) * Manager->maxSpeed;
	}
	else if (speed < Manager->minSpeed) {
		vx = (vx / speed) * Manager->minSpeed;
		vz = (vz / speed) * Manager->minSpeed;
	}

	// Update position of boid
	x += vx;
	z += vz;
	this->SetActorLocation(FVector(x, 1070, z));
}

void ANewBoid::Separation(TArray<class ANewBoid*> protectedBoids) {
	float close_dx = 0;
	float close_dz = 0;

	for (ANewBoid* Boid : protectedBoids) {
		close_dx += x - Boid->x;
		close_dz += z - Boid->z;
	}

	vx += close_dx * Manager->avoidFactor * Manager->SeparationWeight;
	vz += close_dz * Manager->avoidFactor * Manager->SeparationWeight;
}

void ANewBoid::Alignment(TArray<class ANewBoid*> visibleBoids) {
	float avg_vx = 0;
	float avg_vz = 0;
	int neighbouringBoids = 0;

	for (ANewBoid* Boid : visibleBoids) {
		avg_vx += Boid->vx;
		avg_vz += Boid->vz;
		neighbouringBoids++;
	}

	if (neighbouringBoids > 0) {
		avg_vx = avg_vx / neighbouringBoids;
		avg_vz = avg_vz / neighbouringBoids;
	}

	vx += (avg_vx - vx) * Manager->matchingFactor * Manager->AlignmentWeight;
	vz += (avg_vz - vz) * Manager->matchingFactor * Manager->AlignmentWeight;
}

void ANewBoid::Cohesion(TArray<class ANewBoid*> visibleBoids) {
	float avg_x = 0;
	float avg_z = 0;
	int neighbouringBoids = 0;

	for (ANewBoid* Boid : visibleBoids) {
		avg_x += Boid->x;
		avg_z += Boid->z;
		neighbouringBoids++;
	}

	if (neighbouringBoids > 0) {
		avg_x = avg_x / neighbouringBoids;
		avg_z = avg_z / neighbouringBoids;
	}

	vx += (avg_x - x) * Manager->centeringFactor * Manager->CohesionWeight;
	vz += (avg_z - z) * Manager->centeringFactor * Manager->CohesionWeight;
}