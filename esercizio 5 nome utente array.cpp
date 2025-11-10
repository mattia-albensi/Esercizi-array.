#include <stdio.h>

int main() {
    int a[10];
    int i, numero;
    int trovato = 0;  

    printf("Inserisci 10 numeri:\n");
    for (i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nInserisci un numero da cercare: ");
    scanf("%d", &numero);

    for (i = 0; i < 10; i++) {
        if (a[i] == numero) {
            trovato = 1;  
            break;       
        }
    }

    if (trovato) {
        printf("\nIl numero %d e' presente nell'array.\n", numero);
    } else {
        printf("\nIl numero %d NON e' presente nell'array.\n", numero);
    }

    return 0;
}
