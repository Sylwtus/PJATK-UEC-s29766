// Fill out your copyright notice in the Description page of Project Settings.


#include "CharacterAnimInstance.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
void UCharacterAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();
}

void UCharacterAnimInstance::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);

	ACharacter* Character = Cast<ACharacter>(TryGetPawnOwner());

	if (!Character)
		return;

	FVector Velocity = Character->GetVelocity();

	Speed = Velocity.Size2D();
	Direction = Character->GetActorRotation().UnrotateVector(Velocity).Rotation().Yaw;
	bIsFalling = Character->GetCharacterMovement()->IsFalling();
}
