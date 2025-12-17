#include <stdio.h>
int main(){
    int nb;
    printf("Digite o numero de bits: ");
    scanf("%d", &nb);
    int A[nb], B[nb], C[nb+1];
    int carry=0;
    int i;
    printf("Digite os %d bits de A (do mais significativo para o menos significativo):\n", nb);
    for(i=0; i<nb; i++){
        scanf("%d", &A[i]);
        if(A[i]!= 0 && A[i]!= 1) {
            printf("Bit invalido! Digite 0 ou 1.\n");
            return 1;
        }
    }
    printf("Digite os %d bits de B (do mais significativo para o menos significativo):\n", nb);
    for(i=0; i<nb; i++) {
        scanf("%d", &B[i]);
        if(B[i] != 0 && B[i]!=1) {
            printf("Bit invalido! Digite 0 ou 1.\n");
            return 1;
        }
    }
    for(i=0; i<=nb; i++) {
        C[i] = 0;
    }
    for(i=nb-1; i>=0; i--) {
        int sum =A[i]+B[i]+carry;
        C[i+1] = sum %2;
        carry = sum /2;
    }
    C[0] = carry;
    printf("Resultado da soma: \n");
    for(i=0; i<=nb; i++) {
        printf("%d", C[i]);
    }
    printf("\n");
    return 0;
}
