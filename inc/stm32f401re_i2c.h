/**
 * \file stm32f401re_i2c.h
 * \brief STM32F401RE I2C peripheral header
 * \date 06.11.2026
 */

#ifndef INC_STM32F401RE_I2C_H_
#define INC_STM32F401RE_I2C_H_

#include "stm32f401re.h"

/**
 * \defgroup I2C_Typedefs I2C typedefs
 * \brief I2C Typedefs
 *@{
 */
typedef uint32_t I2C_Priority;	/**< Priority */
/**
 * @}
 */

/**
 * \brief Errors.
 */
typedef enum
{
	I2C_ERROR_NO,
	I2C_ERROR_NACK
}I2C_Error;

/**
 * \brief Peripheral states.
 */
typedef enum
{
	I2C_STATE_FREE,
	I2C_STATE_TXBUSY,
	I2C_STATE_RXBUSY
}I2C_State;

/**
 * \brief IRQ numbers.
 */
typedef enum
{
	I2C_IRQ_EV1 = 0x1F,
	I2C_IRQ_ER1 = 0x20,
	I2C_IRQ_EV2 = 0x21,
	I2C_IRQ_ER2 = 0x22,
	I2C_IRQ_EV3 = 0x48,
	I2C_IRQ_ER3 = 0x49,
}I2C_IRQ_Number;

/**
 * \brief Peripheral configuration structure.
 */
typedef struct I2C_Conf
{
	I2C_Priority priority;		/**< Peripheral priority (see \ref I2C_Priority) */
}I2C_Conf;

/**
 * \brief Peripheral handle structure.
 */
typedef struct I2C_Handle
{
	I2C_RegMap *I2CX;		/**< Peripheral pointer (see \ref Peripheral_Pointers) */
	I2C_Conf *config;		/**< Configuration structure pointer (see \ref I2C_Conf) */
	uint8_t trgAddr;		/**< DO NOT CONFIGURE */
	uint8_t *dataPtr;		/**< DO NOT CONFIGURE */
	uint32_t dataLength;		/**< DO NOT CONFIGURE */
	I2C_State state;		/**< DO NOT CONFIGURE */
}I2C_Handle;

/**
 * \brief Peripheral initialization API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 */
void I2C_Init(I2C_Handle *handle);

/**
 * \brief Polling transfer API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 * \param dataPtr	Pointer to the start of the data to be transferred.
 * \param dataLength	Size of the data to be transferred.
 * \param trgAddr	Address of the target.
 *
 * \return Error status (see \ref I2C_Error).
 */
I2C_Error I2C_Transfer_Pol(I2C_Handle *handle, uint8_t *dataPtr, uint32_t dataLength, uint8_t trgAddr);

/**
 * \brief Polling receive API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 * \param dataPtr	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be receiveed.
 * \param trgAddr	Address of the target.
 *
 * \return Error status (see \ref I2C_Error).
 */
I2C_Error I2C_Receive_Pol(I2C_Handle *handle, uint8_t *dataPtr, uint32_t dataLength, uint8_t trgAddr);

/**
 * \brief Interrupt transfer start API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 * \param dataPtr	Pointer to the start of the data to be transferred.
 * \param dataLength	Size of the data to be transferred.
 * \param trgAddr	Address of the target.
 * \param EV		IRQ number of the events (see \ref I2C_IRQ_Number).
 * \param ER		IRQ number of the errors (see \ref I2C_IRQ_Number).
 *
 * \return Error status (see \ref I2C_Error).
 */
I2C_State I2C_Start_Transfer_It(I2C_Handle *handle, uint8_t *dataPtr, uint32_t dataLength, uint8_t trgAddr, I2C_IRQ_Number EV, I2C_IRQ_Number ER);

/**
 * \brief Event interrupt handler API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 * \param EV		IRQ number of the events (see \ref I2C_IRQ_Number).
 * \param ER		IRQ number of the errors (see \ref I2C_IRQ_Number).
 */
void I2C_IRQ_EV_Handle(I2C_Handle *handle, I2C_IRQ_Number EV, I2C_IRQ_Number ER);

/**
 * \brief Error interrupt handler API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref I2C_Handle).
 * \param EV		IRQ number of the events (see \ref I2C_IRQ_Number).
 * \param ER		IRQ number of the errors (see \ref I2C_IRQ_Number).
 */
void I2C_IRQ_ER_Handle(I2C_Handle *handle, I2C_IRQ_Number EV, I2C_IRQ_Number ER);


#endif /* INC_STM32F401RE_I2C_H_ */
