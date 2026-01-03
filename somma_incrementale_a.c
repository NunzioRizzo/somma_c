#include <stdio.h>
#include "somma_incrementale.h"

int main(){
    int scelta, totale;
    totale = 0;
    while(1){
        printf("Inserire un numero che sia maggiore di 0:  (0 per uscire)\n");
        scanf("%d", &scelta);
        if(scelta != 0){
            totale = somma(scelta);
        }else{
            break;
        }
    }
    printf("Il totale e\': %d\n", totale);
    return 0;
}
