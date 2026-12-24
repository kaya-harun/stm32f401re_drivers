/**
 * \file stm32f401re_spi.h
 * \brief STM32F401RE SPI peripheral header
 * \date 23.12.2026
 */

#ifndef INC_STM32F401RE_SPI_H_
#define INC_STM32F401RE_SPI_H_

#include "stm32f401re.h"

/**
 * \defgroup SPI_Typedefs SPI typedefs
 * \brief SPI Typedefs
 *@{
 */
typedef uint32_t SPI_Priority;	/**< Priority */
/**
 * @}
 */


/**
 * \brief Prescaler configurations.
 */
typedef enum
{
	SPI_BAUD_2,
	SPI_BAUD_4,
	SPI_BAUD_8,
	SPI_BAUD_16,
	SPI_BAUD_32,
	SPI_BAUD_64,
	SPI_BAUD_128,
	SPI_BAUD_256
}SPI_BAUD;

/**
 * \brief IRQ numbers.
 */
typedef enum
{
	SPI_IRQ_SPI1 = 0x23,
	SPI_IRQ_SPI2 = 0x24,
	SPI_IRQ_SPI3 = 0x33, 
	SPI_IRQ_SPI4 = 0x54
}SPI_IRQ_Number;

/**
 * \brief Peripheral configuration structure.
 */
typedef struct SPI_Conf
{
	SPI_BAUD baud;			/**< Prescaler configurations (see \ref SPI_BAUD) */
	SPI_Priority priority;		/**< Priority */
}SPI_Conf;

/**
 * \brief Peripheral handle structure.
 */
typedef struct SPI_Handle
{
	SPI_RegMap *SPIX;	/**< Peripheral pointer (see \ref Peripheral_Pointers) */
	SPI_Conf *config;	/**< Configuration structure pointer (see \ref SPI_Conf) */
	uint8_t *dataPtr1;	/**< DO NOT CONFIGURE */
	uint8_t *dataPtr2;	/**< DO NOT CONFIGURE */
	uint32_t dataLength;	/**< DO NOT CONFIGURE */
}SPI_Handle;

/**
 * \brief Peripheral initialization API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref SPI_Handle).
 */
void SPI_Init(SPI_Handle *handle);

/**
 * \brief Polling transfer API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref SPI_Handle).
 * \param dataPtr1	Pointer to the start of the data to be transferred.
 * \param dataPtr2	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be transferred.
 *
 */
void SPI_Transfer(SPI_Handle *handle, uint8_t *dataPtr1, uint8_t *dataPtr2, uint32_t dataLength);

/**
 * \brief Polling transfer API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref SPI_Handle).
 * \param dataPtr1	Pointer to the start of the data to be transferred.
 * \param dataPtr2	Pointer to the start of the memory to be used to receiveed.
 * \param dataLength	Size of the data to be transferred.
 * \param IRQNumber	IRQ number of the peripheral (see \ref SPI_IRQ_Number).
 *
 */
void SPI_Start_Transfer_It(SPI_Handle *handle, uint8_t *dataPtr1, uint8_t *dataPtr2, uint32_t dataLength, SPI_IRQ_Number IRQNumber);

/**
 * \brief Interrupt handler API.
 *
 * \param handle 	Pointer to the handle of the peripheral to be used (see \ref SPI_Handle).
 * \param IRQNumber	IRQ number of the peripheral (see \ref SPI_IRQ_Number).
 */
void SPI_IRQ_Handle(SPI_Handle *handle, SPI_IRQ_Number IRQNumber);

#endif /* INC_STM32F401RE_SPI_H_ */
