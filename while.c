#include <stdio.h>
int main(){

    int A, SOMA, MULT, SUBT;
    float DVS, B,C;
//Criar um programa que funciona como uma calculadora para as quatro operações básicas.

do{
printf("MENU:\n");
printf("1 - Adicao \n");
printf("2 - Subtracao \n");
printf("3 - Multiplicacao \n");
printf("4 - Divisao \n");
printf ("5 - Sair \n");
printf("=-=-=-=-=-=-=-=-=-=-=--=-=\n");


    scanf("%i", &A);
    switch (A){
    case 1: 
    printf ("Qual valor deseja somar? ");
    scanf("%f", &B);
    printf ("Qual seu outro valor? ");
    scanf("%f", &C);
    SOMA=(B+C);
    
    printf("A soma é igual a: %d.\n", SOMA);
    break;

    case 2:
    printf ("Qual o valor que deseja subtrair? ");
    scanf ("%f", &B);
    printf ("Qual o seu proximo valor? ");
    scanf ("%f", &C);
    SUBT=(B-C);

    printf("A subtracao é igual a: %d.\n", SUBT);
    break;

    case 3:
    printf("Qual valor deseja multiplicar? ");
    scanf("%f", &B);
     printf("Digite seu segundo valor a multiplicar: ");
    scanf("%f", &C);
    MULT=(B*C);

    printf("O produto dos seus valores é igual a: %d.\n", MULT);
    break;

    case 4: 
    printf ("Qual valor deseja dividir? ");
    scanf("%f", &B);
    printf ("Qual valor deseja dividir? ");
    scanf("%f", &C);
    DVS=(B/C);

    printf("A divisao de seus valores e igual a: %.2f\n", DVS);
    break;

    case 5: 
    if(A>=5){
        printf("Saindo... ");
        break; 
    }
    default:
        printf("Digite um valor valido\n");
        break; 
}
} while(A!=5);
}
