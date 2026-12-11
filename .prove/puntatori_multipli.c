#include <stdio.h>

void modifica(int **p);

int main(void) {
    /*
    La funzione deve:
        1. Verificare che p non sia NULL.
        2. Verificare che *p non sia NULL.
        3. Incrementare di 10 il valore della variabile originale.
    */
    int numero = 5;
    int *p = &numero;
    int **pp = &p;
    printf("numero = %d\n*p = %d\n*pp = %d\n", numero, *p, **pp);
    modifica(pp); // pp é giá un puntatore, non serve passare l'indirizzo del puntatore
    // ció produrrebbe un int ***
    printf("numero = %d\n*p = %d\n*pp = %d\n", numero, *p, **pp);
    return 0;
}

void modifica(int **pointer) {
    // pointer é **pp, mentre *pointer é il puntatore a cui punta il puntatore
    if (pointer == NULL || *pointer == NULL) return;
    **pointer += 10;
}
