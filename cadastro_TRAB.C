#include <stdio.h>
#include <string.h>
int main(){

int A; 
struct computadores {
 char nome[50];
 int senha;
 };

do{
printf("------------------------------\n");
printf("1 - Cadastramento\n");
printf("2- Pesquisa\n");
printf("3- SAIR\n");
scanf("%i", &A);
switch(A){

    case 1:
    printf("Como devo lhe chamar?\n");
        scanf("%s", &NOME);
         fflush(stdin);
    
    printf("Qual senha deseja cadastrar?\n");
        scanf("%s", &SENHA);
        fflush(stdin); 
        break;

            case 2:
            printf("Seu login é: %s",NOME);
            printf("Sua senha é: %s", SENHA);
            break;

                default:
                printf("Opçao invalida, tente novamente");
                break;}
} while(A!=2);
}

