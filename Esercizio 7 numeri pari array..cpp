#include <stdio.h>

int main() {
    int a[10];
    int i;

    printf("Inserisci 10 numeri:\n");
    for (i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nTutti i numeri inseriti:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nNumeri in posizione pari:\n");
    for (i = 0; i < 10; i++) {
        if (i % 2 == 0) { 
            printf("Posizione %d ? %d\n", i, a[i]);
        }
    }

    printf("\n");
              return 0;
}





