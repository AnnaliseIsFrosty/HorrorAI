// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"

#include "StalkerController.generated.h"

class UBehaviorTreeComponent;
class UBlackboardComponent;
class UBehaviorTree;
class AStalkerCharacter;

/**
 * 
 */
UCLASS()
class HORRORAIPROJECT_API AStalkerController : public AAIController
{
	GENERATED_BODY()
	
public:
	AStalkerController();

	TObjectPtr<AActor> GetPawn();

protected:
	//virtual void BeginPlay() override;
	virtual void OnPossess(APawn* InPawn) override;

public:
	// behaviour tree
	//UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI")
	//TObjectPtr<UBehaviorTreeComponent> mBehaviorTreeComponent{ nullptr };

	//// blackboard component, uses the blackboard owned by the behavior tree
	//UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "AI")
	//TObjectPtr<UBlackboardComponent> mBlackboardComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AI", meta = (AllowPrivateAccess = "true"))
	TObjectPtr<UBehaviorTree> mBehaviorTree;



private:
	//UPROPERTY()
	//TObjectPtr<UBehaviorTree> BehaviorTree;

	UPROPERTY()
	TObjectPtr<AStalkerCharacter> mStalker;
};
