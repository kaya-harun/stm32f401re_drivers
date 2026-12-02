#include "stm32f401re_ll_systick.h"

static uint32_t GetTick();

volatile uint32_t systemTick;

void Systick_IRQ_Handle()
{
	systemTick++;
}

static uint32_t GetTick()
{
	return systemTick;
}

void Systick_Init()
{
    SYST->RVR = (16000000 / 1000) - 1;
    SYST->CVR = 0;
    SYST_CLK(SYST_CLK_PRO);
    SYST_PRIORITY_SET(15);
    SYST_IT_EN();
    SYST_EN();
}

void Delay(uint32_t delay)
{
	uint32_t triggerTime = GetTick() + delay;

	while(GetTick() < triggerTime);
}
