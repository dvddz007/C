#include <stdio.h>

void riassegna(int **p, int *nuovo_indirizzo);

int main(void) {
    /*
    La funzione deve:
        1. Verificare che entrambi i parametri siano validi.
        2. Modificare il puntatore originale affinché punti a numero2.
        3. Non modificare direttamente il valore di numero1 o numero2.
    */
    int numero1 = 10;
    int numero2 = 50;
    int *p = &numero1;
    printf("*p (numero1) = %d\n", *p);
    // viene passato l'indirizzo del puntatore perché altrimenti
    // con p come parametro, verrebbe modificata una copia locale del puntatore
    riassegna(&p, &numero2);
    printf("*p (numero2) = %d\n", *p);
    return 0;
}

void riassegna(int **p, int *nuovo_indirizzo) {
    if (p == NULL || *p == NULL || nuovo_indirizzo == NULL) return;
    *p = nuovo_indirizzo;
}