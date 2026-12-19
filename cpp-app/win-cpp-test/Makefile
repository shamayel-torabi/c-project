CXX		 	:= E:\Source\c-project\mingw64\bin\g++.exe
#CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
CXXFLAGS	:= -std=c++23 -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS		:= -lstdc++exp
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.cpp)
#OBJECTS  	:= $(subst $(SRCDIR),$(BUILD),$(SOURCES:.cpp=.o))
VPATH		:= $(SRCDIR)

all : run

$(EXEC) : $(SOURCES)
	$(CXX) $(CXXFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BUILD)/$@

run : $(EXEC)
	$(BUILD)/$(EXEC)

clean:
	del /q $(BUILD)