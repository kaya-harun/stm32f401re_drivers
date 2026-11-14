/**
 * @file stm32f401re_ll_rcc.h
 * @brief RCC peripheral header for STM32F401RE
 * @author Harun Kaya
 * @date 09.11.2026
 */

#ifndef INC_STM32F401RE_LL_RCC_H_
#define INC_STM32F401RE_LL_RCC_H_

/**
 * @defgroup RCC_CONT_X RCC oscillators and PLL control states
 *@{
 */
#define RCC_CONT_DI	0
#define RCC_CONT_EN 1
/**
 * @}
 */

/**
 * @defgroup RCC_HSE_BYP HSE oscillator bypass configurations
 *@{
 */
#define RCC_HSE_NOBYP 	0
#define RCC_HSE_BYPASS	1
/**
 * @}
 */

/**
 * @defgroup RCC_PLL_SRC PLL source options
 *@{
 */
#define RCC_PLL_HSI	0
#define RCC_PLL_HSE	1
 /**
  * @}
  */

/**
 * @defgroup RCC_X_CONT RCC oscillators and PLL enabling disabling macros
 *@{
 */
#define RCC_HSI_CONT(ENDI)		do							\
								{							\
									if(ENDI)				\
										RCC->CR |= 0x1U;	\
									else					\
										RCC->CR	&= ~(0x1U);	\
								}while(0)

#define RCC_HSE_CONT(ENDI)		do									\
								{									\
									if(ENDI)						\
										RCC->CR |= 0x1U << 16;		\
									else							\
										RCC->CR	&= ~(0x1U << 16);	\
								}while(0)

#define RCC_PLL_CONT(ENDI)		do									\
								{									\
									if(ENDI)						\
										RCC->CR |= 0x1U << 24;		\
									else							\
										RCC->CR	&= ~(0x1U << 24);	\
								}while(0)
/**
 * @}
 */

/**
 * @defgroup RCC_X_RDY RCC oscillators and PLL ready flag macros
 *@{
 */
#define RCC_HSI_RDY()	((RCC->CR >> 1) & 0x1U)
#define RCC_HSE_RDY()	((RCC->CR >> 17) & 0x1U)
#define RCC_PLL_RDY()	((RCC->CR >> 25) & 0x1U)
/**
 * @}
 */

/**
 * @brief HSE oscillator bypass configuration macro
 */
#define RCC_HSE_BYP(BYP)	do									\
							{									\
								if(BYP)							\
									RCC->CR |= 0x1U << 18;		\
								else							\
									RCC->CR	&= ~(0x1U << 18);	\
							}while(0)

/**
 * @brief HSI oscillator trim configuration macro
 */
#define RCC_HSI_TRIM(TRIM)	do											\
							{											\
								RCC->CR &= ~(((0x1U << 5) - 1) << 3);	\
								RCC->CR |= (TRIM << 3);					\
							}while(0)

/**
 * @brief PLL source selection macro
 */
#define RCC_PLL_SRC(SRC)	do										\
							{										\
								if(SRC)								\
									RCC->PLLCFGR |= 0x1U << 22;		\
								else								\
									RCC->PLLCFGR &= ~(0x1U << 22);	\
							}while(0)

/**
 * @defgroup RCC_PLL_X PLL divisor and multiplier configuration macros
 * @}
 */
#define RCC_PLL_N(N)	do												\
						{												\
							RCC->PLLCFGR &= ~(((0x1U << 9) - 1) << 6);	\
							RCC->PLLCFGR |= (N << 6);					\
						}while(0)

#define RCC_PLL_P(P)	do												\
						{												\
							RCC->PLLCFGR &= ~(((0x1U << 2) - 1) << 16);	\
							RCC->PLLCFGR |= (P << 16);					\
						}while(0)

#define RCC_PLL_M(M)	do										\
						{										\
							RCC->PLLCFGR &= ~((0x1U << 6) - 1);	\
							RCC->PLLCFGR |= M;					\
						}while(0)
/**
 * @}
 */

#endif /* INC_STM32F401RE_LL_RCC_H_ */
