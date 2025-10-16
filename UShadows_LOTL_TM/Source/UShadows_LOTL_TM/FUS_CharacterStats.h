// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "FUS_CharacterStats.generated.h"

USTRUCT(BlueprintType)
struct USHADOWS_LOTL_TM_API FUS_CharacterStats : public FTableRowBase {

    GENERATED_BODY()

    /** Character movement speed when walking */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Stats")
    float WalkSpeed = 200.0f;

    /** Character movement speed when sprinting */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Stats")
    float SprintSpeed = 400.0f;

    /** Multiplier applied to damage output */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Stats")
    float DamageMultiplier = 1.0f;

    /** XP required to reach the next level */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Stats")
    int32 NextLevelXp = 10;

    /** Multiplier applied to stealth-related checks */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Stats")
    float StealthMultiplier = 1.0f;

private:

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Character Data", meta = (AllowPrivateAccess = "true"))
	class UDataTable* CharacterDataTable;
	struct FUS_CharacterStats* CharacterStats;

public:

    void UpdateCharacterStats(int32 CharacterLevel);

    FORCEINLINE FUS_CharacterStats* GetCharacterStats() const { return CharacterStats; }

};

/*

public:
    US_CharacterStats();
    ~US_CharacterStats();*/
