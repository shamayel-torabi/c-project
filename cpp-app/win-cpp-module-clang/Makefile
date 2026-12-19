#CXX		 	:= C:\msys64\ucrt64\bin\g++.exe
CXX		 	:= E:\Source\c-project\clang+llvm-18.1.8-x86_64-pc-windows-msvc\bin\clang++.exe
#CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
CXXFLAGS	:= -std=c++23
LDFLAGS		:= -lstdc++exp 
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.cpp)
VPATH		:= $(SRCDIR)

all : $(EXEC)

$(EXEC) : main.cpp
	$(CXX) $(CXXFLAGS) $^ -o $(BUILD)/$@

clean:
	rm -rf $(BUILD)/*.*
