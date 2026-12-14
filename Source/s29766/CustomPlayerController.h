// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "CustomPlayerController.generated.h"

UCLASS()
class S29766_API ACustomPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:
	UPROPERTY(EditAnywhere, Category = "Input|Input Mapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;

	virtual void SetupInputComponent() override;
	virtual void BeginPlay() override;
};
