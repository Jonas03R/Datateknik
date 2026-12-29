CC = gcc
CFLAGS = -std=c99 -Wall -Wextra -pedantic
TARGET = bilregister
OBJECTS = main.o fil.o

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

main.o: main.c fil.h
	$(CC) $(CFLAGS) -c main.c

fil.o: fil.c fil.h
	$(CC) $(CFLAGS) -c fil.c

clean:
	rm -f $(TARGET) $(OBJECTS)