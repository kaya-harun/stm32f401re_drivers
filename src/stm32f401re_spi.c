#include "stm32f401re_spi.h"

void SPI_Init(SPI_Handle *handle)
{
	handle->SPIX->CR1 |= 0x1U << 9; //Set SSM
	handle->SPIX->CR1 |= 0x1U << 8; //Set SSI
	handle->SPIX->CR1 |= handle->config->baud << 3; //Configure prescaler
	handle->SPIX->CR1 |= 0x1U << 2; //Set MSTR
}

