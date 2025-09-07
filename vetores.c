#include <stdio.h>
int main(){

   int A;

    printf("Quantos numeros voce ira escrever? ");
    scanf("%d", &A);
    
    int vet[A];

    for(int i=0 ; i < A ; i++){
        printf("Digite seu numero: ");
        scanf("%d", &vet[i]);
    }
    printf("NUMEROS DIGITADOS:\n");
    for(int i = 0 ; i < A ; i++){
        printf(" O %i numero foi: %i \n", i+1, vet[i]);
    }
}