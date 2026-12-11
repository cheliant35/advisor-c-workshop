#include <stdlib.h>
#include <stdio.h>
#include "countdown.h"

// TODO - Aufgabe 4: Ergänze die Funktion choreografie
void choreographie(char *pointer) {
    for(pointer; *pointer != '\0'; pointer++) {
        switch (*pointer) {
            case 'L': printf("Dance Left\n"); break;
            case 'R': printf("Dance Right\n"); break;
            case 'J': printf("Jump\n"); break;
            default: printf("???\n");
        }
    }
}

// TODO - Aufgabe 5: Ergänze das struct robot und die Funktion cmon_do_something 
typedef struct {
    char* instructions;
    int numMoves;
} Roboter;

void cmon_do_something(Roboter *robot) {
    we_will_rock(robot->numMoves);
    choreographie(robot->instructions);
}


int main(void) {        // Hier startet jedes C-Programm
    // TODO - Aufgabe 1: Ergänze ein printf statement, dass den Benutzer grüßt (z.B. "Hello World")
    printf("Hello World\n");
    char *pointer = "JRL";
    choreographie(pointer);

    Roboter *robot = malloc(sizeof(Roboter));
    robot->instructions = "JRLc";
    robot->numMoves = 7;
    cmon_do_something(robot);

    return 0;           // 0 = alles hat geklappt
}
