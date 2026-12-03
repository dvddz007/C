#include <stdio.h>
#include <limits.h>

/*
    La funzione deve:
        1. Verificare che entrambi i puntatori siano validi (diversi da NULL).
        2. Verificare che il divisore sia diverso da zero.
        3. Calcolare il quoziente e il resto della divisione intera.
        4. Scrivere i risultati nelle variabili puntate da quoziente e resto.
        5. Restituire true se l'operazione è riuscita, false altrimenti.
*/

bool dividi(int dividendo, int divisore, int *quoziente, int *resto);

int main(void) {
    int a;
    int b;
    int result;
    int remainder;
    int esito;
    
    printf("Inserire il dividendo:\n");
    esito = scanf("%d", &a);
    if (esito != 1) { 
        printf("Il valore inserito non é valido.\n");
        return 1;
    }
    printf("Inserire il divisore:\n");
    esito = scanf("%d", &b);
    if (esito != 1 ) { 
        printf("Il valore inserito non é valido.\n");
        return 1;
    }
    if (dividi(a, b, &result, &remainder)) { 
        printf("Dividendo: %d\n"
               "Divisore: %d\n"
               "Quoziente: %d\n"
               "Resto: %d\n",
               a, b, result, remainder);
        return 0;  
    } else {
        printf("Uno dei valori inseriti non é valido.\n");
        return 1;
    }
}

bool dividi(int dividendo, int divisore, int *quoziente, int *resto) {
    if (quoziente == NULL || resto == NULL) return false;
    if (divisore == 0) return false;
    *quoziente = dividendo / divisore;
    *resto = dividendo % divisore;
    return true;
}
