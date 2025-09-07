#include <stdio.h>

int main(){
int A, B, SOMA, MULT, DIV, SUBT;

printf("Digite o seu primeiro numero: ");
scanf("%d", &A);
printf("Digite o seu segundo numero: ");
scanf("%d", &B);

SOMA = A+B;
MULT = A*B;
SUBT = A-B;
DIV = A/B;

printf("O resultado dos calculos é igual a: ");
    printf("A soma é igual a: %d.\n", SOMA);
    printf("A Multiplicacao é igual a: %d. \n", MULT);
    printf("A substracao é igual a: %d. \n", SUBT);
    printf("A divisao é igual a: %d.", DIV);

}