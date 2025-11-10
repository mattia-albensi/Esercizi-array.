#include <stdio.h>

int main() {
    int a[10];
    int i;

    
    for (i = 0; i < 10; i++) {
        printf("Inserisci il numero %d: ", i + 1);
        scanf("%d", &a[i]);
    }


    printf("\nNumeri pari:\n");
    for (i = 0; i < 10; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
        }
    }

	 printf("\n\nNumeri dispari:\n");
	 for (i = 0; i < 10; i++) {
	    if (a[i] % 2 == 1) {
	         printf("%d ", a[i]);
        }
    }

    printf("\n");
    return 0;
}
