CC=gcc
CFLAGS=-Wall -Wextra -pedantic

lab2: main.o fil.o fordon.o
	$(CC) main.o fil.o fordon.o -o lab2

main.o: main.c fil.h fordon.h
	$(CC) $(CFLAGS) -c main.c

fil.o: fil.c fil.h
	$(CC) $(CFLAGS) -c fil.c

fordon.o: fordon.c fordon.h fil.h
	$(CC) $(CFLAGS) -c fordon.c

clean:
	del /Q *.o lab2.exe vehicles.dat
