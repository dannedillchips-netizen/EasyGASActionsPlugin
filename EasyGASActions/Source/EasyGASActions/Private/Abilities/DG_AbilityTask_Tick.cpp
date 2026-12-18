#include "DG_AbilityTask_Tick.h"

UDG_AbilityTask_Tick::UDG_AbilityTask_Tick()
{
	bTickingTask = true;
}

UDG_AbilityTask_Tick* UDG_AbilityTask_Tick::AbilityTick(UGameplayAbility* OwningAbility)
{
	return NewAbilityTask<UDG_AbilityTask_Tick>(OwningAbility);
}

void UDG_AbilityTask_Tick::TickTask(float DeltaTime)
{
	Super::TickTask(DeltaTime);

	if (ShouldBroadcastAbilityTaskDelegates())
	{
		OnTick.Broadcast(DeltaTime);
	}
}