/**
 * \file stm32f401re_ll_rcc.h
 * \brief STM32F401RE RCC peripheral header
 * \date 09.11.2026
 */

#ifndef INC_STM32F401RE_LL_RCC_H_
#define INC_STM32F401RE_LL_RCC_H_

/**
 * \defgroup RCC_Control_Configurations Oscillators and PLL control configurations
 * \brief Oscillators and PLL control configurations.
 *@{
 */
#define RCC_CONT_DI	0	/**< Disable */ 
#define RCC_CONT_EN 	1	/**< Enable */
/**
 * @}
 */

/**
 * \defgroup RCC_HSE_Bypass_Configurations HSE bypass configurations
 * \brief HSE bypass configurations.
 *@{
 */
#define RCC_HSE_NOBYP 		0	/**< No bypass */
#define RCC_HSE_BYPASS		1	/**< Bypass */
/**
 * @}
 */

/**
 * \defgroup RCC_PLL_Sources PLL sources
 * \brief PLL sources. 
 *@{
 */
#define RCC_PLL_HSI	0	/**< PLL source as HSI */
#define RCC_PLL_HSE	1	/**< PLL soruce as HSE */
 /**
  * @}
  */

/**
 * \brief HSI control API.
 *
 * \param ENDI	Configuration (see \ref RCC_Control_Configurations).
*/
#define RCC_HSI_CONT(ENDI)		do				\
					{				\
						if(ENDI)		\
						RCC->CR |= 0x1U;	\
						else			\
						RCC->CR	&= ~(0x1U);	\
					}while(0)

/**
 * \brief HSE control API.
 *
 * \param ENDI	Configuration (see \ref RCC_Control_Configurations).
*/
#define RCC_HSE_CONT(ENDI)		do					\
					{					\
						if(ENDI)			\
						RCC->CR |= 0x1U << 16;		\
						else				\
						RCC->CR	&= ~(0x1U << 16);	\
					}while(0)

/**
 * \brief PLL control API.
 *
 * \param ENDI	Configuration (see \ref RCC_Control_Configurations).
*/
#define RCC_PLL_CONT(ENDI)		do					\
					{					\
						if(ENDI)			\
						RCC->CR |= 0x1U << 24;		\
						else				\
						RCC->CR	&= ~(0x1U << 24);	\
					}while(0)

/**
 * \brief HSI status API.
 *
 * \retval 0	Not ready
 * \retval 1 	Ready
*/
#define RCC_HSI_RDY()	((RCC->CR >> 1) & 0x1U)

/**
 * \brief HSE status API.
 *
 * \retval 0	Not ready
 * \retval 1 	Ready
*/
#define RCC_HSE_RDY()	((RCC->CR >> 17) & 0x1U)

/**
 * \brief PLL status API.
 *
 * \retval 0	Not ready
 * \retval 1 	Ready
*/
#define RCC_PLL_RDY()	((RCC->CR >> 25) & 0x1U)

/**
 * \brief HSE bypass configuration API.
 *
 * \param BYP	Configuration (see \ref RCC_HSE_Bypass_Configurations).
 */
#define RCC_HSE_BYP(BYP)	do					\
				{					\
					if(BYP)				\
					RCC->CR |= 0x1U << 18;		\
					else				\
					RCC->CR	&= ~(0x1U << 18);	\
				}while(0)

/**
 * \brief HSI trim configuration API.
 *
 * \param TRIM	Configuration.
 */
#define RCC_HSI_TRIM(TRIM)	do							\
				{							\
					RCC->CR &= ~(((0x1U << 5) - 1) << 3);		\
					RCC->CR |= (TRIM << 3);				\
				}while(0)

/**
 * \brief PLL source selection API.
 *
 * \param SRC	Source (see \ref RCC_PLL_Sources).
 */
#define RCC_PLL_SRC(SRC)	do						\
				{						\
					if(SRC)					\
					RCC->PLLCFGR |= 0x1U << 22;		\
					else					\
					RCC->PLLCFGR &= ~(0x1U << 22);		\
				}while(0)

/**
 * \brief PLL multiplier N configuration API.
 *
 * \param N	Multiplier.
 */
#define RCC_PLL_N(N)	do							\
			{							\
				RCC->PLLCFGR &= ~(((0x1U << 9) - 1) << 6);	\
				RCC->PLLCFGR |= (N << 6);			\
			}while(0)

/**
 * \brief PLL divisor P configuration API.
 *
 * \param P	Divisor.
 */
#define RCC_PLL_P(P)	do							\
			{							\
				RCC->PLLCFGR &= ~(((0x1U << 2) - 1) << 16);	\
				RCC->PLLCFGR |= (P << 16);			\
			}while(0)

/**
 * \brief PLL divisor M configuration API.
 *
 * \param M	Divisor.
 */
#define RCC_PLL_M(M)	do						\
			{						\
				RCC->PLLCFGR &= ~((0x1U << 6) - 1);	\
				RCC->PLLCFGR |= M;			\
			}while(0)

#endif /* INC_STM32F401RE_LL_RCC_H_ */
