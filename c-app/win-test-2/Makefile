CC = E:\Source\CProject\mingw64\bin\gcc
# C version lable
CVERLBL = -std=c23
# warning label
WARNLBL = -Wall -Wextra
# optimization label
OPTILBL = -O3
# diagnostics messages formatting label
DXMFLBL = -fdiagnostics-color=always
# all labels in one line
LABELS  = $(DXMFLBL) $(CVERLBL) $(WARNLBL) $(OPTILBL)
# source files
SOURCES = $(wildcard src/*.c)
# include directory
INCDIR  = include
# output file location
OUTPUT  = build/test.exe

all:
	$(CC) $(LABELS) -g $(SOURCES) -I $(INCDIR) -o $(OUTPUT)

clean:
	del obj/*.o