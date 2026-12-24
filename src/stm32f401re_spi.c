#include "stm32f401re_spi.h"

void SPI_Init(SPI_Handle *handle)
{
	handle->SPIX->CR1 |= 0x1U << 9; //Set SSM
	handle->SPIX->CR1 |= 0x1U << 8; //Set SSI
	handle->SPIX->CR1 |= handle->config->baud << 3; //Configure prescaler
	handle->SPIX->CR1 |= 0x1U << 2; //Set MSTR
}

void SPI_Transfer(SPI_Handle *handle, uint8_t *dataPtr1, uint8_t *dataPtr2, uint32_t dataLength)
{
	handle->SPIX->CR1 |= 0x1U << 6; //Set SPE

	handle->SPIX->DR = *dataPtr1;
	dataPtr1++;

	dataLength--;
	
	while(dataLength > 0)
	{
		while(!((handle->SPIX->SR >> 1) & 0x1U));
		handle->SPIX->DR = *dataPtr1;
		dataPtr1++;

		while(!(handle->SPIX->SR & 0x1U));
		*dataPtr2 = handle->SPIX->DR;
		dataPtr2++;

		dataLength--;
	}

	while(!(handle->SPIX->SR & 0x1U));
	*dataPtr2 = handle->SPIX->DR;

	while((handle->SPIX->SR >> 7) & 0x1U);
	handle->SPIX->CR1 &= ~(0x1U << 6);
}
