#include <stdio.h>
#include "somma_incrementale.h"

int somma(int scelta){
    static int chiamata = 0;
    static int somma_temp = 0;
    chiamata ++;
    printf("Chiamata n %d\n", chiamata);
    somma_temp += scelta;
    printf("Somma temporanea: %d\n", somma_temp);
    return somma_temp;
}
