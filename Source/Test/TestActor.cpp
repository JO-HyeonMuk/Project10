
#include "TestActor.h"
#include "Engine/Engine.h"

ATestActor::ATestActor()
{
	PrimaryActorTick.bCanEverTick = false;
}


void ATestActor::BeginPlay()
{
	Super::BeginPlay();
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, TEXT("[Test Module] TestActor가 성공적으로 스폰되었습니다!"));
	}
	
	UE_LOG(LogTemp, Log, TEXT("[Test Module] TestActor BeginPlay 내부 로직 실행!"));
}
