CC = clang
CFLAGS = -O1

SRC			= $(wildcard ./src/*.c) $(wildcard ./src/*/*.c) 
INCLUDEDIR	= ./include
LIBDIR		= ./lib
LIBS		= -lraylib -lm -lX11
BUILDDIR	= ./build
TARGET		= $(BUILDDIR)/cg

$(TARGET) : 
	@echo $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) -I $(INCLUDEDIR) -L $(LIBDIR) $(LIBS)
