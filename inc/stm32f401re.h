/**
 * \file stm32f401re.h
 * \brief STM32F401RE device specific header
 * \date 02.11.2026
 */

#ifndef INC_STM32F401RE_H_
#define INC_STM32F401RE_H_

#include <stdint.h>

/**
 * \brief RCC peripheral register map.
 */
typedef struct RCC_RegMap
{
	volatile uint32_t CR; 			/**< Clock Control */
	volatile uint32_t PLLCFGR; 		/**< PLL Configuration */
	volatile uint32_t CFGR; 		/**< Clock Configuration */ 
	volatile uint32_t CIR; 			/**< Clock Interrupt */
	volatile uint32_t AHB1RSTR; 		/**< AHB1 Peripheral Reset */
	volatile uint32_t AHB2RSTR; 		/**< AHB2 Peripheral Reset */
	volatile uint32_t RESERVED[2]; 		/**< Reserved */
	volatile uint32_t APB1RSTR; 		/**< APB1 Peripheral Reset */
	volatile uint32_t APB2RSTR; 		/**< APB2 Peripheral Reset */
	volatile uint32_t RESERVED1[2]; 	/**< Reserved */
	volatile uint32_t AHB1ENR; 		/**< AHB1 Peripheral Clock Enable */
	volatile uint32_t AHB2ENR; 		/**< AHB2 Peripheral Clock Enable */
	volatile uint32_t RESERVED2[2]; 	/**< Reserved */
	volatile uint32_t APB1ENR;		/**< APB1 Peripheral Clock Enable */
	volatile uint32_t APB2ENR;		/**< APB2 Peripheral Clock Enable */
	volatile uint32_t RESERVED3[2]; 	/**< Reserved */
	volatile uint32_t AHB1LPENR;		/**< AHB1 Peripheral Clock Enable in Low Power Mode */
	volatile uint32_t AHB2LPENR;		/**< AHB1 Peripheral Clock Enable in Low Power Mode */
	volatile uint32_t RESERVED4[2]; 	/**< Reserved */
	volatile uint32_t APB1LPENR;		/**< APB1 Peripheral Clock Enable in Low Power Mode */
	volatile uint32_t APB2LPENR;		/**< APB2 Peripheral Clock Enable in Low Power Mode */
	volatile uint32_t RESERVED5[2]; 	/**< Reserved */
	volatile uint32_t BDCR;			/**< Backup Domain Control */
	volatile uint32_t CSR;			/**< Clock Control and Status */
	volatile uint32_t RESERVED6[2]; 	/**< Reserved */
	volatile uint32_t SSCGR;		/**< Spread Spectrum Clock Generation */
	volatile uint32_t PLLI2SCFGR;		/**< PLLI2S COnfiguraiton */
	volatile uint32_t RESERVED7;		/**< Reserved */
	volatile uint32_t DCKCFGR;		/**< Dedicated Clocks Configuration */
}RCC_RegMap;

/**
 * \brief GPIO peripheral register map.
 */
typedef struct GPIO_RegMap
{
	volatile uint32_t MODER; 	/**< Port Mode */
	volatile uint32_t OTYPER; 	/**< Port Output Type */
	volatile uint32_t OSPEEDR; 	/**< Port Output Speed */
	volatile uint32_t PUPDR;	/**< Port Pull-up/Pull-down */
	volatile uint32_t IDR;		/**< Port Input Data */
	volatile uint32_t ODR; 		/**< Port Output Data */
	volatile uint32_t BSRR; 	/**< Port Bit Set/Reset */
	volatile uint32_t LCKR; 	/**< Port Configuration Lock */
	volatile uint32_t AFR[2]; 	/**< Alternate Function Low/High */
}GPIO_RegMap;

/**
 * \brief EXTI peripheral register map.
 */
typedef struct EXTI_RegMap
{
	volatile uint32_t IMR; 		/**< Interrupt Mask */
	volatile uint32_t EMR; 		/**< Event Mask */
	volatile uint32_t RTSR; 	/**< Rising Trigger Selection */
	volatile uint32_t FTSR; 	/**< Falling Trigger Selection */
	volatile uint32_t SWIER; 	/**< Software Interrupt Event */
	volatile uint32_t PR; 		/**< Pending */
}EXTI_RegMap;

/**
 * \brief SYSCFG peripheral register map.
 */
typedef struct SYSCFG_RegMap
{
	volatile uint32_t MEMRMP; 	/**< Memory Remap */
	volatile uint32_t PMC;		/**< Peripheral Mode Configuration */
	volatile uint32_t EXTICR[4];	/**< External Interrupt Configuration */
	volatile uint32_t CMPCR;	/**< Compensation Cell Control */
}SYSCFG_RegMap;

/**
 * \brief NVIC peripheral register map.
 */
typedef struct NVIC_RegMap
{
	volatile uint32_t ISER[8];		/**< Interrupt Set-enable */
	volatile uint32_t RESERVED[24];		/**< Reserved */
	volatile uint32_t ICER[8];		/**< Interrupt Clear-enable */
	volatile uint32_t RESERVED1[24];	/**< Reserved */
	volatile uint32_t ISPR[8];		/**< Interrupt Set-pending */
	volatile uint32_t RESERVED2[24];	/**< Reserved */
	volatile uint32_t ICPR[8];		/**< Interrupt Clear-pending */
	volatile uint32_t RESERVED3[24];	/**< Reserved */
	volatile uint32_t IABR[8];		/**< Interrupt Active Bit */
	volatile uint32_t RESERVED4[56];	/**< Reserved */
	volatile uint32_t IPR[60];		/**< Interrupt Priority */
	volatile uint32_t RESERVED5[644];	/**< Reserved */
	volatile uint32_t STIR;			/**< Software Trigger Interrupt */
}NVIC_RegMap;

/**
 * \brief I2C peripheral register map.
 */
typedef struct I2C_RegMap
{
	volatile uint32_t CR1;		/**< Control 1 */
	volatile uint32_t CR2;		/**< Control 2 */
	volatile uint32_t OAR1;		/**< Own Address 1 */
	volatile uint32_t OAR2;		/**< Own Address 2 */
	volatile uint32_t DR;		/**< Data */
	volatile uint32_t SR1;		/**< Status 1 */
	volatile uint32_t SR2;		/**< Status 2 */
	volatile uint32_t CCR;		/**< Clock Control */
	volatile uint32_t TRISE;	/**< TRISE */
	volatile uint32_t FLTR;		/**< FLTR */
}I2C_RegMap;

/**
 * \brief UART peripheral register map.
 */
typedef struct UART_RegMap
{
	volatile uint32_t SR;		/**< Status */
	volatile uint32_t DR;		/**< Data */
	volatile uint32_t BRR;		/**< Baud Rate */
	volatile uint32_t CR1;		/**< Control 1 */
	volatile uint32_t CR2;		/**< Control 2 */
	volatile uint32_t CR3;		/**< Control 3 */
	volatile uint32_t GTPR;		/**< Guard Time and Prescaler */
}UART_RegMap;

/**
 * \brief SysTick peripheral register map.
 */
typedef struct SysTick_RegMap
{
	volatile uint32_t CSR; 		/**< Control and Status */
	volatile uint32_t RVR;		/**< Reload Value */
	volatile uint32_t CVR;		/**< Current Value */
	volatile uint32_t CALIB;	/**< Calibration */
}SysTick_RegMap;

/**
 * \brief SPI peripheral register map.
 */
typedef struct SPI_RegMap
{
	volatile uint32_t SPI_CR1;	/**< Control 1 */
	volatile uint32_t SPI_CR2;	/**< Control 2 */
	volatile uint32_t SPI_SR;	/**< Status */
	volatile uint32_t SPI_DR;	/**< Data */
	volatile uint32_t SPI_CRCPR;	/**< CRC polynomial */
	volatile uint32_t SPI_RXCRCR;	/**< RX CRC */
	volatile uint32_t SPI_TXCRCR;	/**< TX CRC */
	volatile uint32_t SPI_I2SCFGR;	/**< Configuration */
	volatile uint32_t SPI_I2SPR;	/**< Prescaler */
}SPI_RegMap;

/**
 * \defgroup 	Peripheral_Pointers Peripheral Pointers
 * \brief 	Peripheral pointers.
 * @{
 */
#define RCC		((RCC_RegMap*)0x40023800U)		/**< RCC pointer */
#define GPIOA		((GPIO_RegMap*)0x40020000U)		/**< GPIOA pointer */
#define GPIOB		((GPIO_RegMap*)0x40020400U)		/**< GPIOB pointer */
#define GPIOC		((GPIO_RegMap*)0x40020800U)		/**< GPIOC pointer */
#define GPIOD		((GPIO_RegMap*)0x40020C00U)		/**< GPIOD pointer */
#define GPIOE		((GPIO_RegMap*)0x40021000U)		/**< GPIOE pointer */
#define GPIOH		((GPIO_RegMap*)0x40021C00U)		/**< GPIOH pointer */
#define EXTI		((EXTI_RegMap*)0x40013C00U)		/**< EXTI pointer */
#define NVIC		((NVIC_RegMap*)0xE000E100U)		/**< NVIC pointer */
#define SYSCFG 		((SYSCFG_RegMap*)0x40013800U)		/**< SYSCFG pointer */
#define I2C1		((I2C_RegMap*)0x40005400U)		/**< I2C1 poitner */
#define I2C2		((I2C_RegMap*)0x40005800U)		/**< I2C2 pointer */
#define I2C3		((I2C_RegMap*)0x40005C00U)		/**< I2C3 pointer */
#define UART1		((UART_RegMap*)0x40011000U)		/**< UART1 pointer */
#define UART2		((UART_RegMap*)0x40004400u)		/**< UART2 Pointer */
#define UART6		((UART_RegMap*)0x40011400U)		/**< UART6 pointer */
#define SYST		((SysTick_RegMap*)0xE000E010U)		/**< SYSTICK pointer */
#define SPI1		((SPI_RegMap*)0x40013000)		/**< SPI1 pointer */
#define SPI2		((SPI_RegMap*)0x40003800)		/**< SPI2 pointer */
#define SPI3		((SPI_RegMap*)0x40003C00)		/**< SPI3 pointer */
#define SPI4		((SPI_RegMap*)0x40013400)		/**< SPI4 pointer */
/**
 * @}
 */

/**
 * \defgroup 	Peripheral_Clock_Control_APIs Peripheral Clock Control APIs
 * \brief	Peripheral clock control APIs.	
 *@{
 */
#define GPIOA_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 0)		/**< GPIOA clock enable */
#define GPIOB_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 1)		/**< GPIOB clock enable */	
#define GPIOC_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 2)		/**< GPIOC clock enable */
#define GPIOD_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 3)		/**< GPIOD clock enable */
#define GPIOE_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 4)		/**< GPIOE clock enable */
#define GPIOH_CLK_EN()		(RCC->AHB1ENR |= 0x1U << 7)		/**< GPIOH clock enable */
#define SYSCFG_CLK_EN()		(RCC->APB2ENR |= 0x1U << 14)		/**< SYSCFG clock enable */
#define I2C1_CLK_EN()		(RCC->APB1ENR |= 0x1U << 21)		/**< I2C1 clock enable */
#define I2C2_CLK_EN()		(RCC->APB1ENR |= 0x1U << 22)		/**< I2C2 clock enable */
#define I2C3_CLK_EN()		(RCC->APB1ENR |= 0x1U << 23)		/**< I2C3 clock enable */
#define UART1_CLK_EN()		(RCC->APB2ENR |= 0x1U << 4)		/**< UART1 clock enable */
#define UART2_CLK_EN()		(RCC->APB1ENR |= 0x1U << 17)		/**< UART2 clock enable */
#define UART6_CLK_EN()		(RCC->APB2ENR |= 0x1U << 5)		/**< UART6 clock enable */
#define SPI1_CLK_EN()		(RCC->APB2ENR |= 0x1U << 12)		/**< SPI1 clock enable */
#define SPI2_CLK_EN()		(RCC->APB1ENR |= 0x1U << 14)		/**< SPI2 clock enable */
#define SPI3_CLK_EN()		(RCC->APB1ENR |= 0x1U << 15)		/**< SPI3 clock enable */
#define SPI4_CLK_EN()		(RCC->APB2ENR |= 0x1U << 13)		/**< SPI4 clock enable */
/**
 * @}
 */

/**
 * \brief 	GPIO base address to port macro.
 *
 * \param x 	GPIOX base address.
 *
 * \retval 0x0U 	GPIOA
 * \retval 0x1U 	GPIOB
 * \retval 0x2U 	GPIOC
 * \retval 0x3U 	GPIOD
 * \retval 0x4U 	GPIOE
 * \retval 0x5U 	GPIOH
 * \retval 0xFFU 	Undefined port
 */
#define GPIO_GET_PORT_CODE(x)	(			    		\
					x == GPIOA ? 0x0U : 		\
					x == GPIOB ? 0x1U : 		\
					x == GPIOC ? 0x2U : 		\
					x == GPIOD ? 0x3U : 		\
					x == GPIOE ? 0x4U : 		\
					x == GPIOH ? 0x5U : 0x0FFU	\
				)

#include "stm32f401re_gpio.h"
#include "stm32f401re_i2c.h"
#include "stm32f401re_uart.h"
#include "stm32f401re_ll_rcc.h"
#include "stm32f401re_ll_systick.h"
#include "stm32f401re_spi.h"

#endif /* INC_STM32F401RE_H_ */
