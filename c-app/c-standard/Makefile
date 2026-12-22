CC		 	:= E:\Source\c-project\mingw64\bin\gcc.exe
#CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
CFLAGS		:= 
#LDFLAGS	:= -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS		:=  -static-libgcc -lwinpthread -Wl,-Bstatic,--whole-archive -Wl,--no-whole-archive
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.c)
#OBJECTS  	:= $(subst $(SRCDIR),$(BUILD),$(SOURCES:.c=.o))
VPATH		:= $(SRCDIR)

all : createfolder run

createfolder:
	if not exist $(BUILD) ( mkdir $(BUILD) )

$(EXEC) : $(SOURCES)
	$(CC) $(CFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BUILD)/$@

run : $(EXEC)
	$(BUILD)/$(EXEC)

clean:
	rmdir /f $(BUILD)