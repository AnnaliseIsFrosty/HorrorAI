// Fill out your copyright notice in the Description page of Project Settings.


//https://www.unrealcode.net/AIDev.html
//https://forums.unrealengine.com/t/how-to-set-behavior-tree-in-c/338106/4
//https://www.youtube.com/watch?v=tBvzDoQjF7s&list=PLfAjixzz6o81qGPz5OoDcPQuJm1o7K7oo&index=283

#include "StalkerController.h"

#include "BehaviorTree/BehaviorTree.h"
#include "BehaviorTree/BlackboardComponent.h"
#include "BehaviorTree/Blackboard/BlackboardKeyType_Vector.h"
#include "BehaviorTree/Composites/BTComposite_Sequence.h"
#include "BehaviorTree/Tasks/BTTask_MoveTo.h"
#include <BehaviorTree/Blackboard/BlackboardKeyType_Object.h>
#include "Kismet/GameplayStatics.h"
#include <BehaviorTree/Tasks/BTTask_RotateToFaceBBEntry.h>
#include "StalkerCharacter.h"


AStalkerController::AStalkerController()
{
	//BlackboardComponent = CreateDefaultSubobject<UBlackboardComponent>(TEXT("BlackboardComponent"));
	//BehaviorTreeComponent = CreateDefaultSubobject<UBehaviorTreeComponent>(TEXT("BehaviorTreeComponent"));
	mBehaviorTree = nullptr;
	mStalker = nullptr;
}

//void AStalkerController::BeginPlay()
//{
//
//}

void AStalkerController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
	
	mStalker = Cast<AStalkerCharacter>(InPawn);


	if (mBehaviorTree)
	{
		UBlackboardComponent* defaultBlackboard = nullptr;

		UseBlackboard(mBehaviorTree->BlackboardAsset, defaultBlackboard);
		RunBehaviorTree(mBehaviorTree);
	}
}

TObjectPtr<AActor> AStalkerController::GetPawn()
{
	return mStalker;
}