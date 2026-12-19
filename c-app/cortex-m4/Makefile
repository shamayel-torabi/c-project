CC 		:= E:\Source\CProject\arm-gnu-toolchain-16.2\bin\arm-none-eabi-gcc
MACH    := cortex-m4
CFLAGS 	:= -mcpu=$(MACH) -mthumb -O0 -Wall -c
LDFLAGS := -nostdlib -T stm32_ls.ld
EXEC 	:= main.elf
INCL 	:= -Iinclude
SRCDIR 	:= src
BUILD   := build
SOURCES := $(wildcard $(SRCDIR)/*.c)
OBJECTS := $(subst $(SRCDIR),$(BUILD),$(SOURCES:.c=.o))
VPATH   := $(SRCDIR)

$(BUILD)/%.o:%.c
	$(CC) $(CFLAGS) $(INCL) $< -o $@  

$(EXEC): $(OBJECTS)
	$(CC) $(LDFLAGS) $^ -o $(BUILD)/$@

all : $(EXEC)

clean:
	del /q $(BUILD)

test:
	echo $(OBJECTS)

