// Fill out your copyright notice in the Description page of Project Settings.


#include "TestLisson.h"


// Sets default values
ATestLisson::ATestLisson()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

FString ATestLisson::PrintRank(Rank R)
{
	switch (R) {
		case Rank::F: return TEXT(" F ");
		case Rank::E: return TEXT(" E ");
		case Rank::D: return TEXT(" D ");
		case Rank::C: return TEXT(" C ");
		case Rank::B: return TEXT(" B ");
		case Rank::A: return TEXT(" A ");
		case Rank::S: return TEXT(" S ");
		default: return TEXT(" ? ");
	}
	
	
}



// Called when the game starts or when spawned
void ATestLisson::BeginPlay()

{
	Super::BeginPlay();

	

	Adventurer A{ TEXT("Мужик"), 74, Rank::C };
	Adventurer B{ TEXT(" Женщина"), 47, Rank::D };
	Adventurer C{ TEXT(" Пиздюк"), 12, Rank::F };

	Team.Add(A);
	Team.Add(B);
	Team.Add(C);

	UE_LOG(LogTemp, Warning, TEXT("Команда:"));

	for (int i = 0; i < Team.Num(); i++) {
		UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *Team[i].name, Team[i].power, *PrintRank(Team[i].rank));
	}

		

	//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *A.name, A.power, *PrintRank(A.rank));
	//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *B.name, B.power, *PrintRank(B.rank));
	
}

// Called every frame
void ATestLisson::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	


	
	
}


