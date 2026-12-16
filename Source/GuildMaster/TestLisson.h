
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include <Containers/Array.h>
#include "TestLisson.generated.h"


UCLASS()
class GUILDMASTER_API ATestLisson : public AActor
{
	GENERATED_BODY()

	
	
public:	
	// Sets default values for this actor's properties
	ATestLisson();

	
	enum class Rank { F, E, D, C, B, A, S }; //объявляем ранги
	enum class AdventureStatus { Available, OnMission, Injured };

	FString PrintRank(Rank R); // объявляем функцию вывода ранга
	FString StatusToString(AdventureStatus Status);

	struct Adventurer {			// Структура авантюристов
		FString name;
		int power;
		Rank rank;
		AdventureStatus status;
		int DayMission;
	};


	TArray<Adventurer> Team; // Список авантюристов
	
	void PrintAdventures(TArray<Adventurer>& A); // Выводим список авантюристов
	


	struct Contract {
		FString name;			//Контракты
		FString description;
		Rank difficulty;
		Rank MinRank;
		int rewardGold;
		int durationDays;

	};

	TArray <Contract> Board;

	void PrintContract(TArray<Contract>& C); // Выводиn список контрактов

	struct Guild {
		int Gold;
		int reputation;
		int energy;
		int energyMax;
		int currentDay;
		TArray<Adventurer> adventures;
		TArray<Contract> contracts;
	};

	void AdvanceDay(Guild& guild);

	bool SpendEnergy(Guild& guild, int cost);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
