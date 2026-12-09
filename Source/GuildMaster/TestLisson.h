// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TestLisson.generated.h"

UCLASS()
class GUILDMASTER_API ATestLisson : public AActor
{
	GENERATED_BODY()

	
	
public:	
	// Sets default values for this actor's properties
	ATestLisson();

	
	enum class Rank { F, E, D, C, B, A, S };

	FString PrintRank(Rank R);

	struct Adventurer {
		FString name;
		int power;
		Rank rank;
	};

	TArray<Adventurer> Team;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
