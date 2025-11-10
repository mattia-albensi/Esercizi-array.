#include <stdio.h>

int main() {
    int a[10];
    int i;

    printf("Inserisci 10 numeri:\n");
    for (i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("\nOrdine originale:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nOrdine inverso:\n");
    for (i = 9; i >= 0; i--) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
