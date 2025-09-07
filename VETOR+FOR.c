#include <stdio.h>

int main(){
    
    float A;

    printf("Quantos numeros voce vai digitar?\n ");
    scanf("%f", &A);

    int vet[3];

    for(int i = 0 ; i < A ; i++){
        printf("Digite seu %i numero: ", i + 1);
        scanf("%i", &vet[i]);

    }
    printf("Seus numeros digitados foram:\n ");
     for(int i = 0 ; i < A ; i++){
    printf("o seu %i numero foi: %i\n", i+1, vet[i]);


}
}