# --- Variablen ----------------------------------------------
CC     = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

# TODO - Aufgabe 3: Füge targets für "roboter", "countdown.o", "main.o" hinzu.
roboter: main.o countdown.o
	gcc main.o countdown.o -o roboter
main.o: main.c countdown.h
	gcc -c main.c -o main.o
countdown.o: countdown.c countdown.h
	gcc -c countdown.c -o countdown.o

clean:
	rm -f *.o *.i *.s roboter
