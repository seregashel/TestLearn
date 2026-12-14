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

FString ATestLisson::StatusToString(AdventureStatus Status)
{
	switch (Status) {
	case AdventureStatus::Injured: return TEXT(" Injured ");
	case AdventureStatus::Available: return TEXT(" Available ");
	case AdventureStatus::OnMission: return TEXT(" On mission ");
	default: return TEXT(" ? ");
	}
}
	void ATestLisson::PrintAdventures(TArray<Adventurer>&A)				// Выводим список авантюристов
	{
		for (int i = 0; i < A.Num(); i++) {
			UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s , Статус: %s, День возврата : %d"), *A[i].name, A[i].power, *PrintRank(A[i].rank), *StatusToString(A[i].status), A[i].DayMission);

		}
	}










void ATestLisson::PrintContract(TArray<Contract>& C) // Выводим список контрактов
{
	for (int i = 0; i < C.Num(); i++) {
		UE_LOG(LogTemp, Warning, TEXT("Название: %s | Описание: %s | Ранг: %s  | Мин. ранг: %s | Награда: %d | Дней : %d"), *C[i].name, *C[i].description, *PrintRank(C[i].difficulty), *PrintRank(C[i].MinRank), C[i].rewardGold, C[i].durationDays);
	}
}

void ATestLisson::AdvanceDay(Guild& Master)
{
	Master.currentDay++;
	Master.energy = Master.energyMax;
	for (int i = 0; i < Master.adventures.Num(); i++) {
		if (Master.adventures[i].status == AdventureStatus::OnMission && Master.adventures[i].DayMission <= Master.currentDay) {
				Master.adventures[i].status = AdventureStatus::Available;
			}
		}
	UE_LOG(LogTemp, Warning, TEXT("День: %d, Денег: %d, Репутация: %d, Эенергия: %d / %d"),Master.currentDay, Master.Gold, Master.reputation, Master.energy, Master.energyMax);
	PrintAdventures(Master.adventures);
}

// Called when the game starts or when spawned
void ATestLisson::BeginPlay()

{
	Super::BeginPlay();
	 
	

	Adventurer A{ TEXT("Мужик"), 74, Rank::C, AdventureStatus::OnMission, 2};
	Adventurer B{ TEXT(" Женщина"), 47, Rank::D, AdventureStatus::Available};
	Adventurer C{ TEXT(" Пиздюк"), 12, Rank::F, AdventureStatus::OnMission, 3 };

	Team.Add(A);
	Team.Add(B);
	Team.Add(C);

	//UE_LOG(LogTemp, Warning, TEXT("Команда:"));

	//for (int i = 0; i < Team.Num(); i++) {
		//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *Team[i].name, Team[i].power, *PrintRank(Team[i].rank));
	//}


	Contract One{ TEXT(" Крысы в подвале"), TEXT("Избавься от крыс в подвале таверны"), Rank::F, Rank::F, 20, 1 };
	Contract Two{ TEXT(" Охрана каравана"), TEXT("Сопроводи караван в соседний город"), Rank::D, Rank::E, 60, 2 };
	Contract Three{ TEXT("Пропавший ребенок"), TEXT("Женщина на рынке потеряла ребенка и просит найти его"), Rank::D, Rank::E, 15, 1 };
	Contract Four{ TEXT("Логово гоблинов"), TEXT("Недалеко от фермы обнаружили пещеру с гоблинами. Местные фермеры просят разобраться с ними"), Rank::C, Rank::D, 100, 3 };

	Board.Add(One);
	Board.Add(Two);
	Board.Add(Three);
	Board.Add(Four);



	//for (int i = 0; i < Board.Num(); i++) {
		//UE_LOG(LogTemp, Warning, TEXT("Название: %s | Описание: %s | Ранг: %s  | Мин. ранг: %s | Награда: %d | Дней : %d"), *Board[i].name, *Board[i].description, *PrintRank(Board[i].difficulty), *PrintRank(Board[i].MinRank), Board[i].rewardGold, Board[i].durationDays);
		//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *B.name, B.power, *PrintRank(B.rank));
	//}
	
	Guild Master{ 100, 0, 4, 4,1,  };
	Master.adventures = Team;
	Master.contracts = Board;

	UE_LOG(LogTemp, Warning, TEXT("День: %d, Денег: %d, Репутация: %d, Эенергия: %d / %d"), Master.currentDay, Master.Gold, Master.reputation, Master.energy, Master.energyMax);
	PrintAdventures(Master.adventures);
	PrintContract(Master.contracts);

	AdvanceDay(Master);
	AdvanceDay(Master);

	
}

// Called every frame
void ATestLisson::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	


	
	
}
