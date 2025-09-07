#include <stdio.h>

int main(){

int A, B;

printf("Escreva seu primeiro valor: ");
scanf("%i", &A);

printf("Escreva seu segundo valor: ");
scanf("%i", &B);

if(A>B)
printf ("O seu maior valor e igual a: [%i]" ,A);
else
printf ("seu maior valor e igual a: [%i]" ,B);
}