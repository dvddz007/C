#include <stdio.h>

void azzera_puntatore(int **p);

int main(void) {
    /*
    Se p == NULL, termina.
    Altrimenti, assegna NULL al puntatore originale.
    Non modificare la variabile intera a cui puntava.
    */
    int numero = 12;
    int *p = &numero;
    int *q = NULL;
    printf("pre-reset:\n");
    printf("*p = %d\n", *p); // stampo ció a cui punta p
    // printf("*q = %d\n", *q); // Segmentation fault
    printf("q = %p\n", (void *)q); // stampo l'indirizzo di memoria di q

    azzera_puntatore(&p);
    azzera_puntatore(&q);

    printf("post-reset:\n");
    // gcc rappresenta il NULL come (nil)
    printf("p = %p\n", (void *)p);
    printf("q = %p\n", (void *)q);
    printf("numero = %d\n", numero);
    return 0;
}

void azzera_puntatore(int **p) {
    if (p == NULL) return;
    *p = NULL;
}
