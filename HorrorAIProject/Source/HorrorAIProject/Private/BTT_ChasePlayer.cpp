// Fill out your copyright notice in the Description page of Project Settings.


#include "BTT_ChasePlayer.h"
#include "AIController.h"
#include "StalkerCharacter.h"
#include "StalkerController.h"

EBTNodeResult::Type UBTT_ChasePlayer::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Purple, TEXT("Chase Player Node"));

	// If there is an owning AIController
	if (AStalkerController* owningController = Cast<AStalkerController>(OwnerComp.GetAIOwner()))
	{
		AStalkerCharacter* stalker = Cast<AStalkerCharacter>(owningController->GetPawn());
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Purple, TEXT("Stalker Obtained"));


		// Finish the task due to a succes
		FinishLatentTask(OwnerComp, EBTNodeResult::Succeeded);
		return EBTNodeResult::Succeeded;
	}
	else
	{
		FinishLatentTask(OwnerComp, EBTNodeResult::Failed);
		return EBTNodeResult::Succeeded;
	}
}