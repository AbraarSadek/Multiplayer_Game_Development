// US_Character.h

#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameFramework/Character.h"
#include "US_Character.h"
#include "US_CharacterStats.generated.h"


// ----------------------------
// Character Stats Data Struct
// ----------------------------
USTRUCT(BlueprintType)
struct USHADOWS_LOTL_TM_API FUS_CharacterStats : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Character Stats")
	float WalkSpeed = 200.0f;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Character Stats")
	float SprintSpeed = 400.0f;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Character Stats")
	float DamageMultiplier = 1.0f;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Character Stats")
	int32 NextLevelXp = 10;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Character Stats")
	float StealthMultiplier = 1.0f;
};
