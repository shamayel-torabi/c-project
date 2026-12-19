CXX	= E:\Source\c-project\mingw64\bin\g++.exe
#CXXFLAGS = -std=c++23 -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lmcfgthread -Wl,--no-whole-archive
CXXFLAGS = -std=c++23 -fmodules -fsearch-include-path bits/std.cc -static-libgcc -static-libstdc++ -Wl,-Bstatic,--whole-archive -lwinpthread -Wl,--no-whole-archive
LDFLAGS = -lstdc++exp

SRCDIR = src
INCL = -Iinclude
BUILD = build

# Target executable
TARGET = main.exe

# Source files
SRCS = $(wildcard $(SRCDIR)/*.cpp)

# Default rule to build and run the executable
all: run

# Rule to link object files into the target executable
$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(INCL) $^ $(LDFLAGS) -o $(BUILD)/$@

# Rule to run the executable
run: $(TARGET)
	$(BUILD)/$(TARGET)

# Clean rule to remove generated files
clean:
	del /q $(BUILD)

test : $(SRCS)
	@echo $(SRCS)