CXX		 	:= D:\IoT\mingw64\bin\g++.exe
#CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
CXXFLAGS	:= -std=c++23 -fmodules -fsearch-include-path bits/std.cc
#LDFLAGS	:= -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS		:= -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lmcfgthread -Wl,--no-whole-archive
EXEC 		:= main.exe
INCL 	 	:= -Iinclude
SRCDIR 	 	:= src
BUILD    	:= build
SOURCES  	:= $(wildcard $(SRCDIR)/*.cpp)
MODULES		:= $(wildcard $(SRCDIR)/*.cppm)
#OBJECTS  	:= $(subst $(SRCDIR),$(BUILD),$(SOURCES:.cpp=.o))
VPATH		:= $(SRCDIR)

all : createfolder run

createfolder:
	if not exist $(BUILD) ( mkdir $(BUILD) )

$(EXEC) : $(MODULES) $(SOURCES)
	$(CXX) $(CXXFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BUILD)/$@

run : $(EXEC)
	$(BUILD)/$(EXEC)

clean:
	rmdir /S /Q $(BUILD)
	rmdir /S /Q gcm.cache