// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "HorrorAIGameMode.generated.h"

/**
 * 
 */
UCLASS()
class HORRORAIPROJECT_API AHorrorAIGameMode : public AGameModeBase
{
	GENERATED_BODY()
	
	virtual void StartPlay() override;

};
