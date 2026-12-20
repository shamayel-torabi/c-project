CXX	= D:\IoT\mingw64\g++.exe
#CXXFLAGS = -std=c++23 -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lmcfgthread -Wl,--no-whole-archive
CXXFLAGS = -std=c++23 -fmodules -fsearch-include-path bits/std.cc
LDFLAGS = -lstdc++exp -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lmcfgthread -Wl,--no-whole-archive

INCL = -Iinclude
SRC_DIR = src
BUILD_DIR = build

# Target executable
TARGET = main.exe

# Source files
SRCS = $(wildcard $(SRC_DIR)/*.cpp)

# Default rule to build and run the executable
all : createfolder run

createfolder:
	if not exist $(BUILD_DIR) ( mkdir $(BUILD_DIR) )

# Rule to link object files into the target executable
$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BUILD_DIR)/$@

# Rule to run the executable
run: $(TARGET) 
	$(BUILD_DIR)/$(TARGET)


# Clean rule to remove generated files
clean:
	del /q $(BUILD_DIR)

test : $(SRCS)
	@echo $(SRCS)