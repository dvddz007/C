#include <stdio.h>

int *maggiore(int *a, int *b);

int main(void) {
    /*Ricevere gli indirizzi di due variabili intere.
    Verificare che entrambi i puntatori siano validi.
    Restituire il puntatore alla variabile che contiene il valore maggiore.
    Se i due valori sono uguali, restituire il primo puntatore.
    Se almeno un puntatore è NULL, restituire NULL.*/
    
    int a;
    int b;
    int esito;
    printf("Inserire il primo numero:\n");
    esito = scanf("%d", &a);
    if (esito != 1) {
        printf("Il valore inserito non é valido.\n");
        return 1;
    }
    printf("Inserire il secondo numero:\n");
    esito = scanf("%d", &b);
    if (esito != 1) {
        printf("Il valore inserito non é valido.\n");
        return 1;
    }
    printf("A: %d\n"
           "B: %d\n"
           "Indirizzo del numero massimo: %p\n",
           a, b, (void *)maggiore(&a, &b));
    return 0;
}

int *maggiore(int *a, int *b) {
    if (a == NULL || b == NULL) return NULL;
    if (*a == *b) return a;
    // confronto i valori dei due puntatori e restituisco l'indirizzo del puntatore con il numero maggiore
    return (*a > *b) ? a : b;    // ternary operator: shorthand of if-else statement
} 
