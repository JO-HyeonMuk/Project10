#include "Temporary.h"

void FTemporaryModule::StartupModule()
{
	UE_LOG(LogTemp, Log, TEXT("[Temporary Plugin] 플러그인이 성공적으로 가동(Startup)되었습니다!"));
}

void FTemporaryModule::ShutdownModule()
{
	UE_LOG(LogTemp, Log, TEXT("[Temporary Plugin] 플러그인이 안전하게 종료(Shutdown)되었습니다."));
}

IMPLEMENT_MODULE(FTemporaryModule, Temporary)