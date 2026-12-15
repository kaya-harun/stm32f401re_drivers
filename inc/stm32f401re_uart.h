/**
 * \file stm32f401re_uart.h
 * \brief STM32F401RE UART peripheral header
 * \date 07.11.2026
 */

#ifndef INC_STM32F401RE_UART_H_
#define INC_STM32F401RE_UART_H_

#include "stm32f401re.h"

/**
 * \defgroup UART_Typedefs UART typedefs
 * \brief UART typedefs.
 *@{
 */
typedef uint32_t UART_Priority; /**< Priority */
/**
 * @}
 */

/**
 * \brief Peripheral states.
 */
typedef enum
{
	UART_STATE_FREE,
	UART_STATE_TXBUST,
	UART_STATE_RXBUSY
}UART_State;

/**
 * \brief Communication word lengths.
 */
typedef enum
{
	UART_M_8,
	UART_M_9
}UART_M;

/**
 * \brief Communication stop bit lengths.
 */
typedef enum
{
	UART_STOP_1,
	UART_STOP_2 = 0x2U
}UART_Stop;

/**
 * \brief Communication over sampling frequencies.
 */

typedef enum
{
	UART_OVER_16,
	UART_OVER_8
}UART_Over;

/**
 * \brief Communication sampling methods.
 */
typedef enum
{
	UART_ONEBIT_3,
	UART_ONEBIT_1
}UART_OneBit;

/**
 * \brief Communication baud rates.
 */
typedef enum
{
	UART_BAUD_9600 = 9600,
	UART_BAUD_115200 = 115200,
	UART_BAUD_230400 = 230400
}UART_BaudRate;

/**
 * \brief Peripheral IRQ numbers.
 */
typedef enum
{
	UART_IRQ_UART1 = 0x25,
	UART_IRQ_UART2 = 0x26,
	UART_IRQ_UART6 = 0x47
}UART_IRQ_Number;

/**
 * \brief Peripheral configuration structure.
 */
typedef struct UART_Conf
{
	UART_M m;			/**< Communication word length (see \ref UART_M) */
	UART_Stop stop;			/**< Communication word lengths (see \ref UART_Stop) */
	UART_Over over;			/**< Communication over sampling frequencies (see \ref UART_Over) */
	UART_OneBit oneBit;		/**< Communication sampling methods (see \ref UART_OneBit) */
	UART_BaudRate baudRate;		/**< Communication baud rates (see \ref UART_BaudRate) */
	UART_Priority priority;		/**< Peripheral priority (see \ref UART_Priority) */
}UART_Conf;

/**
 * \brief Peripheral handle structure.
 */
typedef struct UART_Handle
{
	UART_RegMap *UARTX;		/**< Peripheral pointer (see \ref Peripheral_Pointers) */
	UART_Conf *config;		/**< Configuration structure pointer (see \ref UART_Conf) */
	uint8_t *txDataPtr;		/**< DO NOT CONFIGURE */
	uint32_t txDataLength;		/**< DO NOT CONFIGURE */
	uint8_t *rxDataPtr;		/**< DO NOT CONFIGURE */
	uint32_t rxDataLength;		/**< DO NOT CONFIGURE */
	UART_State txState;		/**< DO NOT CONFIGURE */
	UART_State rxState;		/**< DO NOT CONFIGURE */
}UART_Handle;


/**
 * \brief Peripheral initialization API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 */
void UART_Init(UART_Handle *handle);

/**
 * \brief Polling transfer API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 * \param dataPtr	Pointer to the start of the data to be transferred.
 * \param dataLength	Size of the data to be transferred.
 */
void UART_Transfer_Pol(UART_Handle *handle, uint8_t *dataPtr, uint32_t dataLength);

/**
 * \brief Polling receive API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 * \param dataPtr	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be receiveed.
 */
void UART_Receive_Pol(UART_Handle *handle, uint8_t *dataPtr, uint32_t dataLength);

/**
 * \brief Interrupt transfer API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 * \param dataPtr	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be receiveed.
 * \param IRQNumber	IRQ number of the peripheral (see \ref UART_IRQ_Number).
 */
UART_State UART_Start_Transfer_It(UART_Handle *handle, uint8_t *dataPtr, uint32_t dataLength, UART_IRQ_Number IRQNumber);

/**
 * \brief Interrupt receive API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 * \param dataPtr	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be receiveed.
 * \param IRQNumber	IRQ number of the peripheral (see \ref UART_IRQ_Number).
 */
UART_State UART_Start_Receive_It(UART_Handle *handle, uint8_t *dataPtr, uint32_t dataLength, UART_IRQ_Number IRQNumber);

/**
 * \brief Interrupt handler API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref UART_Handle).
 * \param IRQNumber	IRQ number of the peripheral (see \ref UART_IRQ_Number).
 */
void UART_IRQ_Handle(UART_Handle *handle, UART_IRQ_Number IRQNumber);


#endif /* INC_STM32F401RE_UART_H_ */
