// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "UECPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class UEC_API AUECPlayerController : public APlayerController
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category="Input|InputMapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;
	
protected:
	virtual void SetupInputComponent() override;
	
public:
	virtual void BeginPlay() override;
};
