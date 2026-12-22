CC		 	:= E:\Source\c-project\mingw64\bin\gcc.exe
CFLAGS		:= -std=c23
LDFLAGS		:=  -static-libgcc -lwinpthread -Wl,-Bstatic,--whole-archive -Wl,--no-whole-archive
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRC_DIR 	:= src
BLD_DIR   	:= build
SOURCES  	:= $(wildcard $(SRC_DIR)/*.c)
#OBJECTS  	:= $(subst $(SRCDIR),$(BUILD),$(SOURCES:.c=.o))
VPATH		:= $(SRC_DIR)

all : createfolder run

createfolder:
	if not exist $(BLD_DIR) ( mkdir $(BLD_DIR) )

$(EXEC) : $(SOURCES)
	$(CC) $(CFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BLD_DIR)/$@

run : $(EXEC)
	$(BLD_DIR)/$(EXEC)

clean:
	rmdir /s /q $(BLD_DIR)