// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TestLowPolyCharacter.generated.h"

struct FInputActionValue;
class UInputAction;

UCLASS()
class CLIENT_API ATestLowPolyCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ATestLowPolyCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	
	UFUNCTION(BlueprintCallable, Category="Input")
	virtual void DoMove(float Right, float Forward);
protected:
	void Move(const FInputActionValue& Value);
	
	/** Jump Input Action */
	UPROPERTY(EditAnywhere, Category="Input")
	UInputAction* JumpAction;

	/** Move Input Action */
	UPROPERTY(EditAnywhere, Category="Input")
	UInputAction* MoveAction;

	/** Mouse Look Input Action */
	UPROPERTY(EditAnywhere, Category="Input")
	UInputAction* MouseLookAction;

	/** Mouse Melee Attack Input Action */
	UPROPERTY(EditAnywhere, Category="Input")
	UInputAction* AttackAction;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* HeadMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* HairMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* TorsoMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* LegsMesh;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* HeadgearMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* FaceAccMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* BackpackMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Character | Mesh")
	USkeletalMeshComponent* VestMesh;
};
