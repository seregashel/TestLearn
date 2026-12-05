// Fill out your copyright notice in the Description page of Project Settings.


#include "TestLisson.h"

// Sets default values
ATestLisson::ATestLisson()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATestLisson::BeginPlay()

{
	Super::BeginPlay();
	Adventurer A{ TEXT("Man"), 74, Rank::C };
		

	UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d "), *A.name, A.rank);
	
}

// Called every frame
void ATestLisson::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	


	
	
}


