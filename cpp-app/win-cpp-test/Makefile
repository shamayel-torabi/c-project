CXX		 	:= E:\Source\c-project\mingw64\bin\g++.exe
CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
LDFLAGS		:= -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
#LDFLAGS	:= -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lmcfgthread -Wl,--no-whole-archive
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRC_DIR 	:= src
BLD_DIR    	:= build
SOURCES  	:= $(wildcard $(SRC_DIR)/*.cpp)
MODULES		:= $(wildcard $(SRC_DIR)/*.cppm)
#OBJECTS  	:= $(subst $(SRC_DIR),$(BLD_DIR),$(SOURCES:.cpp=.o))
VPATH		:= $(SRC_DIR)

all : createfolder run

createfolder:
	if not exist $(BLD_DIR) ( mkdir $(BLD_DIR) )

$(EXEC) : $(MODULES) $(SOURCES)
	$(CXX) $(CXXFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BLD_DIR)/$@

run : $(EXEC)
	$(BLD_DIR)/$(EXEC)

clean:
	rmdir /S /Q $(BLD_DIR)
	rmdir /S /Q gcm.cache