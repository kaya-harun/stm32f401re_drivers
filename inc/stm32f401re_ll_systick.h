/**
 * \file stm32f401re_ll_systick.h
 * \brief STM32F401RE SysTick peripheral header
 * \date 14.11.2026
 */

#ifndef INC_STM32F401RE_LL_SYSTICK_H_
#define INC_STM32F401RE_LL_SYSTICK_H_

#include "stm32f401re.h"

/**
 * \defgroup SYST_Clocks Peripheral clocks
 * \brief Peripheral clocks.
 * @{
 */
#define SYST_CLK_EXT	0	/**< External clock */
#define SYST_CLK_PRO	1	/**< Processor clock */
/**
 * @}
 */


/**
 * \brief Peripheral enable API.
 */
#define SYST_EN()	SYST->CSR |= 0x1U

/**
 * \brief Peripheral disable API.
 */
#define SYST_DI()	SYST->CSR &= ~(0x1U)

/**
 * \brief Peripheral interrupt enable API.
 */
#define SYST_IT_EN()	SYST->CSR |= 0x1U << 1

/**
 * \brief Peripheral interrupt disable API.
 */
#define SYST_IT_DI()	SYST->CSR &= ~(0x1U << 1)

/**
 * \brief Counter flag status API.
 *
 * \retval 0	Timer have not counted to 0
 * \retval 1	Timer counted to 0
 */
#define SYST_COUNTF()	((SYST->CSR >> 16) & 0x1U)

/**
 * \brief Peripheral clock selection API.
 *
 * \param CLK	Clock (see \ref SYST_Clocks).
 */
#define SYST_CLK(CLK)	do					\
			{					\
				if(CLK)				\
				SYST->CSR |= 0x1U << 2;		\
				else				\
				SYST->CSR &= ~(0x1U << 2);	\
			}while(0)

/**
 * \brief Interrupt priority configuration macro
 *
 * \param PRIO	Priority.
 */
#define SYST_PRIORITY_SET(PRIO)		do									\
        				{									\
						(*(volatile uint32_t *)0xE000ED20U) &= ~(0xFFU << 24);		\
						(*(volatile uint32_t *)0xE000ED20U) |= PRIO << 28;		\
        				}while(0)

/**
 * \brief Interrupt handler API.
 *
 * \details Increments the global system tick.
*/
void Systick_IRQ_Handle();

/**
 * \brief Peripheral initialization API.
 *
*/
void Systick_Init();

/**
 * \brief Delay API.
 *
 * \details Waits for delay.
 *
 * \param delay	Delay in miliseconds.
*/
void Delay(uint32_t delay);

#endif /* INC_STM32F401RE_LL_SYSTICK_H_ */
