C = arm-none-eabi-gcc -c -Wall -mcpu=cortex-m4 -mthumb -std=gnu11 -I../inc
L = arm-none-eabi-ld -Map=final.map -T ../linker/stm32f401re_ls.ld

SRCS = $(wildcard *.c ../src/*.c ../startup/*.c ../app/*.c)
OBJS = $(SRCS:.c=.o)

all:final.elf

%.o:%.c
	$(C) $^ -o $@

final.elf:$(OBJS)
	$(L) $^ -o $@

clean:
	rm -rf $(OBJS) *.elf *.map

load:
	openocd -f /usr/share/openocd/scripts/board/st_nucleo_f4.cfg

docs:
	doxygen Doxyfile
