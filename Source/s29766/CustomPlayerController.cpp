// Fill out your copyright notice in the Description page of Project Settings.


#include "CustomPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"

// aktywacja przypisanych przycisków
void ACustomPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	UEnhancedInputLocalPlayerSubsystem* Subsystem =
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());

	if (Subsystem)
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContext)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}

void ACustomPlayerController::BeginPlay()
{
	Super::BeginPlay();
}
