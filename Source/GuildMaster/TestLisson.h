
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

	FString PrintRank(Rank R); // объявляем функцию вывода ранга

	struct Adventurer {			// Структура авантюристов
		FString name;
		int power;
		Rank rank;
	};


	TArray<Adventurer> Team;
	
	void PrintAdventures(TArray<Adventurer>& A);


	struct Contract {
		FString name;			//Контракты
		FString description;
		Rank difficulty;
		Rank MinRank;
		int rewardGold;
		int durationDays;

	};

	TArray <Contract> Board;

	void PrintContract(TArray<Contract>& C);

	struct Guild {
		int Gold;
		int reputation;
		int energy;
		int energyMax;
		int currentDay;
		TArray<Adventurer> adventures;
		TArray<Contract> contracts;
	};

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
