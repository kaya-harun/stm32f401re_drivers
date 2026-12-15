#include <stdint.h>

extern uint8_t __data_lma_start__;
extern uint32_t __stack_top__;
extern uint8_t __data_start__;
extern uint8_t __data_end__;
extern uint8_t __bss_start__;
extern uint8_t __bss_end__;

int main(void);
void Reset_Handler(void);
void NMI_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void HardFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void MemManage_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void BusFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void UsageFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SVCall_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DebugMonitor_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void PendSV_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void Systick_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void WWDG_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI16_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI21_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI22_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void FLASH_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void RCC_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI0_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI1_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI3_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI4_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream0_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream1_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream3_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream4_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream5_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream6_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void ADC_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI9_5_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_BRK_TIM9_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_UP_TIM10_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_TRG_COM_TIM11_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_CC_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM3_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM4_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C1_EV_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C1_ER_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C2_EV_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C2_ER_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SPI1_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SPI2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void USART1_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void USART2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI15_10_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI17_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI18_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream7_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SDIO_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void TIM5_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SPI3_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream0_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream1_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream2_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream3_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream4_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_FS_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream5_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream6_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream7_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void USART6_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C3_EV_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void I2C3_ER_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void FPU_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SPI4_Handler(void) __attribute__ ((weak, alias("Default_Handler")));

const uint32_t vector_table[] __attribute__ ((section(".vector_table"))) = 
{
	(uint32_t)&__stack_top__,
	(uint32_t)Reset_Handler,
	(uint32_t)NMI_Handler,
	(uint32_t)HardFault_Handler,
	(uint32_t)MemManage_Handler,
	(uint32_t)BusFault_Handler,
	(uint32_t)UsageFault_Handler,
	0,	
	0,
	0,
	0,
	(uint32_t)SVCall_Handler,
	(uint32_t)DebugMonitor_Handler,
	0,
	(uint32_t)PendSV_Handler,
	(uint32_t)Systick_Handler,
	(uint32_t)WWDG_Handler,
	(uint32_t)EXTI16_Handler,
	(uint32_t)EXTI21_Handler,
	(uint32_t)EXTI22_Handler,
	(uint32_t)FLASH_Handler,
	(uint32_t)RCC_Handler,
	(uint32_t)EXTI0_Handler,
	(uint32_t)EXTI1_Handler,
	(uint32_t)EXTI2_Handler,
	(uint32_t)EXTI3_Handler,
	(uint32_t)EXTI4_Handler,
	(uint32_t)DMA1_Stream0_Handler,
	(uint32_t)DMA1_Stream1_Handler,
	(uint32_t)DMA1_Stream2_Handler,
	(uint32_t)DMA1_Stream3_Handler,
	(uint32_t)DMA1_Stream4_Handler,
	(uint32_t)DMA1_Stream5_Handler,
	(uint32_t)DMA1_Stream6_Handler,
	(uint32_t)ADC_Handler,
	0,
	0,
	0,
	0,
	(uint32_t)EXTI9_5_Handler,
	(uint32_t)TIM1_BRK_TIM9_Handler,
	(uint32_t)TIM1_UP_TIM10_Handler,
	(uint32_t)TIM1_TRG_COM_TIM11_Handler,
	(uint32_t)TIM1_CC_Handler,
	(uint32_t)TIM2_Handler,
	(uint32_t)TIM3_Handler,
	(uint32_t)TIM4_Handler,
	(uint32_t)I2C1_EV_Handler,
	(uint32_t)I2C1_ER_Handler,
	(uint32_t)I2C2_EV_Handler,
	(uint32_t)I2C2_ER_Handler,
	(uint32_t)SPI1_Handler,
	(uint32_t)SPI2_Handler,
	(uint32_t)USART1_Handler,
	(uint32_t)USART2_Handler,
	0,
	(uint32_t)EXTI15_10_Handler,
	(uint32_t)EXTI17_Handler,
	(uint32_t)EXTI18_Handler,
	0,
	0,
	0,
	0,
	(uint32_t)DMA1_Stream7_Handler,
	0,
	(uint32_t)SDIO_Handler,
	(uint32_t)TIM5_Handler,
	(uint32_t)SPI3_Handler,
	0,
	0,
	0,
	0,
	(uint32_t)DMA2_Stream0_Handler,
	(uint32_t)DMA2_Stream1_Handler,
	(uint32_t)DMA2_Stream2_Handler,
	(uint32_t)DMA2_Stream3_Handler,
	(uint32_t)DMA2_Stream4_Handler,
	0,
	0,
	0,
	0,
	0,
	0,
	(uint32_t)OTG_FS_Handler,
	(uint32_t)DMA2_Stream5_Handler,
	(uint32_t)DMA2_Stream6_Handler,
	(uint32_t)DMA2_Stream7_Handler,
	(uint32_t)USART6_Handler,
	(uint32_t)I2C3_EV_Handler,
	(uint32_t)I2C3_ER_Handler,
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	(uint32_t)FPU_Handler,
	0,
	0,
	(uint32_t)SPI4_Handler,
};

void Default_Handler(void)
{
	while(1);
}

void Reset_Handler(void)
{
	uint32_t dataSectionSize = (uint32_t)&__data_end__ - (uint32_t)&__data_start__;
	uint8_t *dataSectionStart = &__data_start__;
	uint8_t *dataSectionSource = &__data_lma_start__;

	for(uint32_t i = 0; i < dataSectionSize; i++)
		*(dataSectionStart++) = *(dataSectionSource++);

	uint32_t bssSectionSize = (uint32_t)&__bss_end__ - (uint32_t)&__bss_start__;
	uint8_t *bssSectionStart = &__bss_start__;

	for(uint32_t i = 0; i < bssSectionSize; i++)
		*(bssSectionStart++) = 0;

	main();
	
	while(1);
}
