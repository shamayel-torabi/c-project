#CXX		 	:= C:\msys64\ucrt64\bin\g++.exe
CXX		 	:= E:\Source\c-project\mingw64\bin\g++.exe
CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS		:= -lstdc++exp 
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.cpp)
VPATH		:= $(SRCDIR)

all : run

$(EXEC) : test.cppm main.cpp
	$(CXX) $(CXXFLAGS) $(INCL) $^ -o $(BUILD)/$@

run : $(EXEC)
	$(BUILD)/$(EXEC)
	
clean:
	rm -rf $(BUILD)/*.*
