ENTRY(Reset_Handler)

MEMORY
{
	FLASH(rx):ORIGIN =0x08000000, LENGTH =512K
	SRAM(rw):ORIGIN =0x20000000, LENGTH =96K
}

SECTIONS
{
	__data_lma_start__ = LOADADDR(.data);
	__stack_top__ = ORIGIN(SRAM) + LENGTH(SRAM);

	.text :
	{
		. = ALIGN(4);
		*(.vector_table)
		*(.text)
		. = ALIGN(4);
	}>FLASH

	.rodata :
	{
		. = ALIGN(4);
		*(.rodata)
		. = ALIGN(4);
	}>FLASH	

	.data :
	{
		. = ALIGN(4);
		__data_start__ = .;
		*(.data)
		. = ALIGN(4);	
		__data_end__ = .;
	}>SRAM AT>FLASH
	
	.bss (NOLOAD) :
	{
		. = ALIGN(4);
		__bss_start__ = .;
		*(.bss)
		. = ALIGN(4);
		__bss_end__ = .;
	}>SRAM
}
