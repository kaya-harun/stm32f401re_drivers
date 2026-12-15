/**
 * \file stm32f401re_gpio.h
 * \brief STM32F401RE GPIO peripheral header
 * \date 03.11.2026
 */

#ifndef INC_STM32F401RE_GPIO_H_
#define INC_STM32F401RE_GPIO_H_

#include "stm32f401re.h"

/**
 * \defgroup GPIO_Typedefs GPIO typedefs
 * \brief GPIO typedefs.
 *@{
 */
typedef uint8_t GPIO_Priority;	/**< Priority */
/**
 * @}
 */

/**
 * \brief Pin numbers.
 */
typedef enum
{
	GPIO_PIN_0,
	GPIO_PIN_1,
	GPIO_PIN_2,
	GPIO_PIN_3,
	GPIO_PIN_4,
	GPIO_PIN_5,
	GPIO_PIN_6,
	GPIO_PIN_7,
	GPIO_PIN_8,
	GPIO_PIN_9,
	GPIO_PIN_10,
	GPIO_PIN_11,
	GPIO_PIN_12,
	GPIO_PIN_13,
	GPIO_PIN_14,
	GPIO_PIN_15
}GPIO_Pin_Number;

/**
 * \brief Pin modes.
 */
typedef enum
{
	GPIO_MODE_IN,
	GPIO_MODE_OUT,
	GPIO_MODE_AF,
	GPIO_MODE_IT_RT,
	GPIO_MODE_IT_FT,
	GPIO_MODE_IT_RFT
}GPIO_Mode;

/**
 * \brief Output types.
 */
typedef enum
{
	GPIO_OTYPE_PP,
	GPIO_OTYPE_OD
}GPIO_OType;

/**
 * \brief Pull-up/pull-down configurations.
 */
typedef enum
{
	GPIO_PUPD_NONE,
	GPIO_PUPD_PU,
	GPIO_PUPD_PD
}GPIO_PuPd;

/**
 * \brief Alternate functions.
 */
typedef enum
{
	GPIO_AF_0,
	GPIO_AF_1,
	GPIO_AF_2,
	GPIO_AF_3,
	GPIO_AF_4,
	GPIO_AF_5,
	GPIO_AF_6,
	GPIO_AF_7,
	GPIO_AF_8,
	GPIO_AF_9,
	GPIO_AF_10,
	GPIO_AF_11,
	GPIO_AF_12,
	GPIO_AF_13,
	GPIO_AF_14
}GPIO_AF;

/**
 * \brief IRQ numbers.
 */
typedef enum
{
	GPIO_IRQ_EXTI0 = 0x6U,
	GPIO_IRQ_EXTI1 = 0x7U,
	GPIO_IRQ_EXTI2 = 0x8U,
	GPIO_IRQ_EXTI3 = 0x9U,
	GPIO_IRQ_EXTI4 = 0xAU,
	GPIO_IRQ_EXTI9_5 = 0x17U,
	GPIO_IRQ_EXTI15_10 = 0x28U
}GPIO_IRQ_Number;

/**
 * \brief Pin states.
 */
typedef enum
{
	GPIO_PIN_LOW,
	GPIO_PIN_HIGH
}GPIO_Pin_State;

/**
 * \brief Pin configuration structure.
 */
typedef struct GPIO_Conf
{
	GPIO_Pin_Number pinNumber;	/**< Pin number (see \ref GPIO_Pin_Number) */
	GPIO_Mode mode;			/**< Pin mode (see \ref GPIO_Mode) */
	GPIO_OType oType; 		/**< Pin output type (see \ref GPIO_OType) */
	GPIO_PuPd puPd;			/**< Pin pull-up/pull-down configuration (see \ref GPIO_PuPd) */
	GPIO_AF aF;			/**< Pin alternate function (see \ref GPIO_AF) */
	GPIO_IRQ_Number IRQNumber;	/**< Pin IRQ number (see \ref GPIO_IRQ_Number) */
	GPIO_Priority priority;		/**< Pin priority (see \ref GPIO_Priority) */
}GPIO_Conf;

/**
 * \brief Pin initialization API.
 *
 * \param GPIOX 	Pointer to the port to which the pin belongs (see \ref Peripheral_Pointers).
 * \param config 	Pointer to the pin configuration structure (see \ref GPIO_Conf).
 */
void GPIO_Init(GPIO_RegMap *GPIOX, GPIO_Conf *config);

/**
 * \brief Pin deinitialization API.
 *
 * \param GPIOX 	Pointer to the port to which the pin belongs (see \ref Peripheral_Pointers).
 * \param pinNumber 	Pin number to be deinitialized (see \ref GPIO_Pin_Number).
 * \param IRQNumber	IRQ number of the pin (see \ref GPIO_IRQ_Number).
 */
void GPIO_Deinit(GPIO_RegMap *GPIOX, GPIO_Pin_Number pinNumber, GPIO_IRQ_Number IRQNumber);

/**
 * \brief Pin write API.
 *
 * \param GPIOX 	Pointer to the port to which the pin belongs (see \ref Peripheral_Pointers).
 * \param state 	State to be given (see \ref GPIO_Pin_State).
 * \param pinNumber 	Pin number to be written (see \ref GPIO_Pin_Number).
 */
void GPIO_Write(GPIO_RegMap *GPIOX, GPIO_Pin_State state, GPIO_Pin_Number pinNumber);

/**
 * \brief Pin read API.
 *
 * \param GPIOX 	Pointer to the port to which the pin belongs (see \ref Peripheral_Pointers).
 * \param pinNumber	Pin number to be read (see \ref GPIO_Pin_Number).
 *
 * \retval GPIO_PIN_LOW		Pin is in low state
 * \retval GPIO_PIN_HIGH	Pin is in high state
 */
GPIO_Pin_State GPIO_Read(GPIO_RegMap *GPIOX, GPIO_Pin_Number pinNumber);

/**
 * \brief Pin toggle API.
 *
 * \param GPIOX 	Pointer to the port to which the pin belongs (see \ref Peripheral_Pointers).
 * \param pinNumber	Pin number to be toggled (see \ref GPIO_Pin_Number).
 */
void GPIO_Toggle(GPIO_RegMap *GPIOX, GPIO_Pin_Number pinNumber);

/**
 * \brief Pin interrupt handle API.
 *
 * \param pinNumber		Pin number to be handled (see /ref GPIO_Pin_Number).
 */
void GPIO_IRQ_Handle(GPIO_Pin_Number pinNumber);

#endif /* INC_STM32F401RE_GPIO_H_ */
