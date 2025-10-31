// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ExerciceInterface.h"
#include "ExerciceActor.generated.h"

UCLASS()
class CPP_UNREAL_02_SALLA_API AExerciceActor : public AActor, public IExerciceInterface
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AExerciceActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void OnConstruction(const FTransform& Transform) override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	const FVector GetLocation_Implementation() override;


private:
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"))
	UStaticMeshComponent* MeshComponent;

	UPROPERTY(EditInstanceOnly, meta = (AllowPrivateAccess = "true"))
	bool bChangeMesh = false;

	USceneComponent* Root;

	UStaticMesh* SphereMesh;
	UStaticMesh* CubeMesh;

	AActor* VisibleActor;

};
