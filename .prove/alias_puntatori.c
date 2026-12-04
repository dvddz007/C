#include <stdio.h>

void modifica(int *a, int *b);

int main(void) {
    /*La funzione deve:
        1. Verificare che entrambi i puntatori siano diversi da NULL.
        2. Incrementare di 1 il valore puntato da a.
        3. Moltiplicare per 2 il valore puntato da b.
        4. Non utilizzare variabili globali.*/

	int numero;
	int esito;	
	printf("Inserire un numero intero:\n");
	esito = scanf("%d", &numero);
    if (esito != 1) {
		printf("Il valore inserito non é valido.\n");		
		return 1;
	}
	printf("Valore inserito: %d\n", numero);
	modifica(&numero, &numero);
	printf("Valore dopo le modifiche: %d\n", numero);
	return 0;
}

void modifica(int *a, int *b) {
	if (a == NULL || b == NULL) return;
	*a += 1;
	*b *= 2;
    return;
}
