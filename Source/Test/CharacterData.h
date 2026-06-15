#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CharacterData.generated.h"

UCLASS(BlueprintType)
class TEST_API UCharacterData : public UObject
{
	GENERATED_BODY()

public:
	UCharacterData();

	// 블루프린트와 C++ 모두에서 접근 가능한 캐릭터 데이터 속성들
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	FString CharacterName;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	int32 MaxHp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	float MoveSpeed;
};