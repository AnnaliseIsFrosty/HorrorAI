// Fill out your copyright notice in the Description page of Project Settings.

#include "HorrorAICharacter.h"
#include "Components/CapsuleComponent.h"

// Sets default values
AHorrorAICharacter::AHorrorAICharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	mCameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
	check(mCameraComponent != nullptr);

	mCameraComponent->SetupAttachment(GetCapsuleComponent());
	mCameraComponent->SetRelativeLocationAndRotation(mCameraOffset, FRotator(0.0f, 90.0f, -90.0f));
	mCameraComponent->bUsePawnControlRotation = true;
}

// Called when the game starts or when spawned
void AHorrorAICharacter::BeginPlay()
{
	Super::BeginPlay();
	
	check(GEngine != nullptr);

	// Get the player controller for this character
	if (APlayerController* PlayerController = Cast<APlayerController>(Controller))
	{
		// Get the enhanced input local player subsystem and add a new input mapping context to it
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PlayerController->GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(mContext, 0);
		}
	}

	// Display a debug message for five seconds. 
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("We are using AdventureCharacter."));

	
}

// Called every frame
void AHorrorAICharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AHorrorAICharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	if (UEnhancedInputComponent* EnhancedInputComponent = CastChecked<UEnhancedInputComponent>(PlayerInputComponent))
	{
		EnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AHorrorAICharacter::Move);
		EnhancedInputComponent->BindAction(LookAction, ETriggerEvent::Triggered, this, &AHorrorAICharacter::Look);
		
		//EnhancedInputComponent->BindAction(JumpAction, ETriggerEvent::Started, this, &ACharacter::Jump);
		//EnhancedInputComponent->BindAction(JumpAction, ETriggerEvent::Completed, this, &ACharacter::StopJumping);

	}

}

void AHorrorAICharacter::Move(const FInputActionValue& Value)
{
	const FVector2D MovementVal = Value.Get<FVector2D>();

	if (Controller)
	{
		const FVector Right = GetActorRightVector();
		AddMovementInput(Right, MovementVal.X);

		const FVector Forward = GetActorForwardVector();
		AddMovementInput(Forward, MovementVal.Y);

	}
}

void AHorrorAICharacter::Look(const FInputActionValue& Value)
{
	const FVector2D LookVal = Value.Get<FVector2D>();

	if (Controller)
	{
		//GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, FString::Printf(TEXT("%f"),LookVal.Y));
		AddControllerYawInput(LookVal.X);
		AddControllerPitchInput(LookVal.Y);

	}
}

