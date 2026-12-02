/**
 * @file stm32f401re_ll_systick.h
 * @brief SysTick peripheral header for STM32F401RE
 * @author Harun Kaya
 * @date 14.11.2026
 */

#ifndef INC_STM32F401RE_LL_SYSTICK_H_
#define INC_STM32F401RE_LL_SYSTICK_H_

#include "stm32f401re.h"

/**
 * @defgroup SYST_CLK_X Systick clock options
 * @{
 */
#define SYST_CLK_EXT	0
#define SYST_CLK_PRO	1
/**
 * @}
 */


/**
 * @brief SysTick peripheral enable macro
 */
#define SYST_EN()	SYST->CSR |= 0x1U

/**
 * @brief SysTick peripheral disable macro
 */
#define SYST_DI()	SYST->CSR &= ~(0x1U)

/**
 * @brief SysTick peripheral interrupt enable macro
 */
#define SYST_IT_EN()	SYST->CSR |= 0x1U << 1

/**
 * @brief SysTick peripheral interrupt disable macro
 */
#define SYST_IT_DI()	SYST->CSR &= ~(0x1U << 1)

/**
 * @brief SysTick counter flag macro
 */
#define SYST_COUNTF()	((SYST->CSR >> 16) & 0x1U)

/**
 * @brief SysTick clock selection macro
 */
#define SYST_CLK(CLK)	do									\
						{									\
							if(CLK)							\
								SYST->CSR |= 0x1U << 2;		\
							else							\
								SYST->CSR &= ~(0x1U << 2);	\
						}while(0)

/**
 * @brief SysTick interrupt priority configuration macro
 */
#define SYST_PRIORITY_SET(PRIO)		do															\
        							{															\
										(*(volatile uint32_t *)0xE000ED20U) &= ~(0xFFU << 24);	\
										(*(volatile uint32_t *)0xE000ED20U) |= PRIO << 28;		\
        							}while(0)

void Systick_IRQ_Handle();
void Systick_Init();
void Delay(uint32_t delay);

#endif /* INC_STM32F401RE_LL_SYSTICK_H_ */
