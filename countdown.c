#include <stdio.h>
#include "countdown.h"

// TODO - Aufgabe 3: Ergänze die implementierung der Funktion we_will_rock
void we_will_rock(int start) {
    for (; start>=0; start--) {
        printf("%d ", start);
        if (start%3==0) printf("Clap! \n");
        else printf("Stomp\n");
    }
    printf("We will Rock YOU!\n");
}
