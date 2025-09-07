#include <stdio.h>

int main(){

int A;

printf("Escreva seu numero: ");
scanf("%i", &A);

if (A>0)
printf("[%i] é POSITIVO e maior que zero" ,A);
else if (A<0)
printf("[%i] é NEGATIVO e menor que zero" ,A);
else if (A==0)
printf("[%i] é igual a ZERO " ,A);



}