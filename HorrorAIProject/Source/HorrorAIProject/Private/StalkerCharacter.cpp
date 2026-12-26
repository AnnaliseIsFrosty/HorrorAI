// Fill out your copyright notice in the Description page of Project Settings.


#include "StalkerCharacter.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "AIController.h"
#include "StalkerController.h"

// Sets default values
AStalkerCharacter::AStalkerCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	FName BTPath = TEXT("/Game/HorrorAI/AI/BT_Stalker.BT_Stalker");
	BehaviorTree = Cast<UBehaviorTree>(StaticLoadObject(UBehaviorTree::StaticClass(), NULL, *BTPath.ToString()));
	AIControllerClass = AStalkerController::StaticClass();
	
}

// Called when the game starts or when spawned
void AStalkerCharacter::BeginPlay()
{
	Super::BeginPlay();
	//AAIController::RunBehaviorTree()

	check(GEngine != nullptr);
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("We are using StalkerCharacter."));

}

// Called every frame
void AStalkerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AStalkerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void AStalkerCharacter::SetMaxSpeed(float newSpeed)
{
	GetCharacterMovement()->MaxWalkSpeed = newSpeed;
}

