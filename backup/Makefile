CC 		:= E:\Source\CProject\gcc-16.2.0\bin\gcc
CFLAGS 	:= -g -Wall
EXEC 	:= main
INCL 	:= include
OBJDIR 	:= obj
SRCDIR 	:= src

$(OBJDIR)/%.o: $(SRCDIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@  -I$(INCL)

$(EXEC): $(OBJDIR)/main.o $(OBJDIR)/test.o
	$(CC) -o $@ $^ 

all : $(EXEC)


clean:
	del $(EXEC).exe $(OBJDIR) 

