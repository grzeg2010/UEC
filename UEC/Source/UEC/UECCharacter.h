// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "InputActionValue.h"
#include "UECCharacter.generated.h" // ten include musi być na samym końcu

UCLASS()
class UEC_API AUECCharacter : public ACharacter
{
	GENERATED_BODY() // to makro musi być na samej górze klasy
	
	UPROPERTY(VisibleAnywhere, Category="Components")
	class UCameraComponent* Camera;
	
	UPROPERTY(VisibleAnywhere, Category="Components")
	class USpringArmComponent* SpringArm;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* JumpAction;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* MoveAction;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* LookAction;

public:
	// Sets default values for this character's properties
	AUECCharacter();

protected:	
	void Move(const FInputActionValue& InputActionValue);
	void Look(const FInputActionValue& InputActionValue);

public:	
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
