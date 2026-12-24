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

void SPI_Start_Transfer_It(SPI_Handle *handle, uint8_t *dataPtr1, uint8_t *dataPtr2, uint32_t dataLength, SPI_IRQ_Number IRQNumber)
{
	uint32_t IPRX, IPRBit, ISERX, ISERBit;

	handle->dataPtr1 = dataPtr1;	
	handle->dataPtr2 = dataPtr2;	
	handle->dataLength = dataLength;

	handle->SPIX->CR2 |= 0x3U << 6; //Enable peripheral side interrupts

	handle->SPIX->CR1 |= 0x1U << 6; //Set SPE

	IPRX = IRQNumber / 4; //IPR number
	IPRBit = IRQNumber % 4; //Corresponding bit
	NVIC->IPR[IPRX] &= ~(0xFFU << (8 * IPRBit)); //Clear field
	NVIC->IPR[IPRX] |= handle->config->priority << ((8 * IPRBit) + 4); //Set priority

	ISERX = IRQNumber / 32; //ICER number
	ISERBit = IRQNumber % 32; //Corresponding bit
	NVIC->ISER[ISERX] |= 0x1U << ISERBit; //Enable interrupt
}

void SPI_IRQ_Handle(SPI_Handle *handle, SPI_IRQ_Number IRQNumber)
{
	uint32_t ISERX, ISERBit;

	if(((handle->SPIX->SR >> 1) & 0x1U) && (handle->dataLength > 0))
	{
		handle->SPIX->DR = *(handle->dataPtr1);
		handle->dataPtr1++;
		handle->dataLength--;
	}

	if(handle->SPIX->SR & 0x1U)
	{
		*(handle->dataPtr2) = handle->SPIX->DR;
		handle->dataPtr2++;
	}

	if((handle->dataLength <= 0) && !((handle->SPIX->SR >> 7) & 0x1U))
	{
		handle->SPIX->CR2 &= ~(0x3U << 6); //Disable peripheral side interrupts

		ISERX = IRQNumber / 32; //ICER number
		ISERBit = IRQNumber % 32; //Corresponding bit
		NVIC->ICER[ISERX] |= 0x1U << ISERBit; //Disable interrupt

		handle->SPIX->CR1 &= ~(0x1U << 6); //Clr SPE
	}
}
