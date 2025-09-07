#include <stdio.h>
#include <string.h>
int main(){


    char C[30];
    printf("Escreva seu nome completo: ");
    scanf("%29[^\n]s", C);
     fflush(stdin);
   if (strcmp(C,"Caio") ==0){
        printf("Maisa\n\n");
    } 
    else{
    printf("Seu nome completo: %s \n\n", C);
    
    }
}