CC = $(CROSS_COMPILE)gcc
CFLAGS = -Wall -O2
TARGET = writer
SRC = writer.c
OBJ = $(SRC:.c=.o)

# Default target: builds the program
all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

$(OBJ):$(SRC)
	$(CC) $(CFLAGS) -c $< -o $@

# Clean target: removes compiled files
clean:
	rm -f $(TARGET) $(OBJ)
