// Fill out your copyright notice in the Description page of Project Settings.


#include "TestLisson.h"


// Sets default values
ATestLisson::ATestLisson()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}
// Функция вывода ранга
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
// Функция вывода статуса авантюриста
FString ATestLisson::StatusToString(AdventureStatus Status)
{
	switch (Status) {
	case AdventureStatus::Injured: return TEXT(" Injured ");
	case AdventureStatus::Available: return TEXT(" Available ");
	case AdventureStatus::OnMission: return TEXT(" On mission ");
	default: return TEXT(" ? ");
	}
}
// Выводим список авантюристов
	void ATestLisson::PrintAdventures(TArray<Adventurer>&A)				
	{
		for (int i = 0; i < A.Num(); i++) {
			UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s , Статус: %s, День возврата : %d"), *A[i].name, A[i].power, *PrintRank(A[i].rank), *StatusToString(A[i].status), A[i].DayMission);

		}
	}



	// Выводим список контрактов
void ATestLisson::PrintContract(TArray<Contract>& C) 
{
	for (int i = 0; i < C.Num(); i++) {
		UE_LOG(LogTemp, Warning, TEXT("Название: %s | Описание: %s | Ранг: %s  | Мин. ранг: %s | Награда: %d | Дней : %d"), *C[i].name, *C[i].description, *PrintRank(C[i].difficulty), *PrintRank(C[i].MinRank), C[i].rewardGold, C[i].durationDays);
	}
}

// Функция нового дня
void ATestLisson::AdvanceDay(Guild& guild)
{
	guild.currentDay++;
	guild.energy = guild.energyMax;
	for (int i = 0; i < guild.adventures.Num(); i++) {
		if (guild.adventures[i].status == AdventureStatus::OnMission && guild.adventures[i].DayMission <= guild.currentDay) {
				guild.adventures[i].status = AdventureStatus::Available;
			}
		}
	UE_LOG(LogTemp, Warning, TEXT("День: %d, Денег: %d, Репутация: %d, Эенергия: %d / %d"),guild.currentDay, guild.Gold, guild.reputation, guild.energy, guild.energyMax);
	PrintAdventures(guild.adventures);
}

bool ATestLisson::SpendEnergy(Guild& guild, int cost)
{
	if (guild.energy < cost) {
		UE_LOG(LogTemp, Warning, TEXT("Провал"));
		return false;
	}
	else if (guild.energy >= cost) {
		guild.energy = guild.energy - cost;
		UE_LOG(LogTemp, Warning, TEXT("Успех! Энергии осталось :%d"), guild.energy);
		return true;
	}
	else return false;
}

// Called when the game starts or when spawned
void ATestLisson::BeginPlay()

{
	Super::BeginPlay();
	 
	
	// Создали трех авантюристов
	Adventurer A{ TEXT("Мужик"), 74, Rank::C, AdventureStatus::OnMission, 2};
	Adventurer B{ TEXT(" Женщина"), 47, Rank::D, AdventureStatus::Available};
	Adventurer C{ TEXT(" Пиздюк"), 12, Rank::F, AdventureStatus::OnMission, 3 };
	
	
	// Добавили авантюристов в гильдию
	Team.Add(A);
	Team.Add(B);
	Team.Add(C);

	//UE_LOG(LogTemp, Warning, TEXT("Команда:"));

	//for (int i = 0; i < Team.Num(); i++) {
		//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *Team[i].name, Team[i].power, *PrintRank(Team[i].rank));
	//}

	// Создали контракты
	Contract One{ TEXT(" Крысы в подвале"), TEXT("Избавься от крыс в подвале таверны"), Rank::F, Rank::F, 20, 1 };
	Contract Two{ TEXT(" Охрана каравана"), TEXT("Сопроводи караван в соседний город"), Rank::D, Rank::E, 60, 2 };
	Contract Three{ TEXT("Пропавший ребенок"), TEXT("Женщина на рынке потеряла ребенка и просит найти его"), Rank::D, Rank::E, 15, 1 };
	Contract Four{ TEXT("Логово гоблинов"), TEXT("Недалеко от фермы обнаружили пещеру с гоблинами. Местные фермеры просят разобраться с ними"), Rank::C, Rank::D, 100, 3 };

	// Добавили контрактфы в список
	Board.Add(One);
	Board.Add(Two);
	Board.Add(Three);
	Board.Add(Four);



	//for (int i = 0; i < Board.Num(); i++) {
		//UE_LOG(LogTemp, Warning, TEXT("Название: %s | Описание: %s | Ранг: %s  | Мин. ранг: %s | Награда: %d | Дней : %d"), *Board[i].name, *Board[i].description, *PrintRank(Board[i].difficulty), *PrintRank(Board[i].MinRank), Board[i].rewardGold, Board[i].durationDays);
		//UE_LOG(LogTemp, Warning, TEXT("Имя: %s, Сила: %d, Ранг: %s "), *B.name, B.power, *PrintRank(B.rank));
	//}
	
	Guild guild{ 100, 0, 4, 4,1,  };
	guild.adventures = Team;
	guild.contracts = Board;

	UE_LOG(LogTemp, Warning, TEXT("День: %d, Денег: %d, Репутация: %d, Эенергия: %d / %d"), guild.currentDay, guild.Gold, guild.reputation, guild.energy, guild.energyMax);
	PrintAdventures(guild.adventures);
	PrintContract(guild.contracts);

	//AdvanceDay(guild);
	//AdvanceDay(guild);

	SpendEnergy(guild, 5);
	SpendEnergy(guild, 1);
	SpendEnergy(guild, 1);
	
}

// Called every frame
void ATestLisson::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	


	
	
}
