CXX		 	:= E:\Source\c-project\mingw64\bin\g++.exe
#CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc  -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS		:= -lstdc++exp
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.cpp)
MODULES		:= $(wildcard $(SRCDIR)/*.cppm)
#OBJECTS  	:= $(subst $(SRCDIR),$(BUILD),$(SOURCES:.cpp=.o))
VPATH		:= $(SRCDIR)

all : run

$(EXEC) :  $(MODULES) $(SOURCES)
	$(CXX) $(CXXFLAGS) $(LDFLAGS) $^ -o $(BUILD)/$@

run : $(EXEC)
	$(BUILD)/$(EXEC)

clean:
	del /q $(BUILD)