#include <stdio.h>

int main () {
    int n;
    printf("Che altezza vuoi dare alla piramide? ");
    scanf("%d", &n);

    if(n>0) {
        for(int i=1; i<=n; i++) {
        // spazi a sinistra
        for(int j=0; j<n-i; j++) {
            printf(" ");
        }

        //blocchi di sinistra
        for(int j=0; j<i; j++){
            printf("#");
        }
        //spazio centrale
        printf("  ");

        //blocchi di destra
        for (int j = 0; j < i; j++) {
            printf("#");
        }

        printf("\n");

        }
    }
    else {
        printf("Dammi un'altezza valida: \n");
    }
    return 0;
}
