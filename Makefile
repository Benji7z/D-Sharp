.PHONY: all clean

CC = gcc
CFLAGS = -Wall -Wextra -Iinclude -std=c99
SRC = src/main.c src/lexer.c src/parser.c src/parser/parser.c src/parser/print.c src/interpreter.c src/interpreter/interpreter.c src/interpreter/print.c src/file.c src/errors.c src/statement.c src/runtime.c
TARGET = dsharp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)

