CC = gcc
CFLAGS = -Wall -Iinclude
SRCS = src/main.c src/shell.c src/execute.c
TARGET = bin/myshell

all:
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET)
