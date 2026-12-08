// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Logging/LogMacros.h"
#include "ClientPlayer.generated.h"

namespace Protocol
{
	class Position;
	class ObjectInfo;
}

class USpringArmComponent;
class UCameraComponent;
class UInputAction;
struct FInputActionValue;

UCLASS()
class CLIENT_API AClientPlayer : public ACharacter
{
	GENERATED_BODY()
	
	
public:
	/** Constructor */
	AClientPlayer();
	virtual ~AClientPlayer() override;
	
public:
	virtual void Tick(float DeltaTime) override;
	
public:
	bool IsMyPlayer();
	
	const Protocol::Position& GetPlayerPosition() const;
	UFUNCTION(BlueprintPure)
	float GetSpeed() const { return Speed; }
	uint64 GetObjectId() const;
	
	void SetPlayerInfo(const Protocol::ObjectInfo& PlayerInfo_);
	void SetDestInfo(const Protocol::Position& DestInfo_);
	void SetSpeed(float Speed_) { Speed = Speed_; }
	
protected:
	Protocol::ObjectInfo* ObjectInfo;
	Protocol::Position* DestInfo;
	float Speed;
	
	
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