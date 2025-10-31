// Fill out your copyright notice in the Description page of Project Settings.


#include "ExerciceActor.h"

// Sets default values
AExerciceActor::AExerciceActor()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(Root);

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	MeshComponent->SetupAttachment(Root);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> cubeMeshFinder(TEXT("/Game/LevelPrototyping/Meshes/SM_Cube.SM_Cube"));
	if (cubeMeshFinder.Succeeded())
	{
		CubeMesh = cubeMeshFinder.Object;
	}

	static ConstructorHelpers::FObjectFinder<UStaticMesh> sphereMeshFinder(TEXT("/Engine/EditorMeshes/EditorSphere.EditorSphere"));
	if (sphereMeshFinder.Succeeded())
	{
		SphereMesh = sphereMeshFinder.Object;
	}

}

// Called when the game starts or when spawned
void AExerciceActor::BeginPlay()
{
	Super::BeginPlay();
	/*if (VisibleActor->GetClass()->ImplementsInterface(UExerciceInterface::StaticClass()))
		VisibleActor->SetWorldLocation(MeshComponent);*/
}

void AExerciceActor::OnConstruction(const FTransform& Transform)
{
	if (bChangeMesh && CubeMesh)
	{
		MeshComponent->SetStaticMesh(CubeMesh);
	}
	else if (!bChangeMesh && SphereMesh)
	{
		MeshComponent->SetStaticMesh(SphereMesh);
	}
}

// Called every frame
void AExerciceActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

const FVector AExerciceActor::GetLocation_Implementation()
{
	if (MeshComponent)
	{
		return MeshComponent->GetComponentLocation();
	}
	else
	{
		return FVector::ZeroVector;
	}

}



