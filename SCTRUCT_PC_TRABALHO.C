#include <stdio.h>
#include <string.h>

struct PC {
    int codigo;
    char Usuario[41];   
    float uso_disc;
    char status;
};
int main(){
    struct PC biblioteca;
    int A;

    do{
    printf("====== MENU ======\n");
    printf("1 - Escolher laboratorio \n");
    printf("2 - Registro de maquinas \n");
    printf("3 - Pesquisar maquina: \n");

        scanf("%i", &A);
        switch(A){
            case 1:
            break;

            case 2: 
        printf("--- REGISTRO DE MAQUINAS ---\n");
    printf("Digite o seu codigo de registro:\n ");
    if (scanf("%d%*c", &biblioteca.codigo)!= 1){
        printf("Digite um codigo valido!\n");
        return 1;
    }
    printf("Digite o seu usuario(ate 15 caracteres): \n");
    if (scanf("%40[^\n]%*c", biblioteca.Usuario) != 1){
        printf("Digite usuario valido!");
         return 1;
    }
    printf("Digite a Porcentagem de Uso do Disco (ex: 75.5): \n");
    if (scanf("%f%*c", &biblioteca.uso_disc) !=1 || biblioteca.uso_disc < 0.0 || biblioteca.uso_disc > 100.00) {
        printf("Digite um numero valido!");
        return 1;
    }
    printf("O computador esta ligado? (1 para sim, 0 para nao)\n");
    char temp_status_char;
    if (scanf(" %c%*c", &temp_status_char) != 1 || (temp_status_char != '0' && temp_status_char != '1')) {
            printf("Por favor digite uma entrada valida! (1 ou 0)\n");
        return 1;
    }
        biblioteca.status = temp_status_char;

        printf("=-=-REGISTRO FINALIZADO=-=-\n");
        printf("Codigo: %d\n", biblioteca.codigo);
        printf("Usuario: %s\n", biblioteca.Usuario);
        printf("Uso de disco: %f2.%%\n", biblioteca.uso_disc);

        if(biblioteca.status == '1'){
            printf("O computador esta ligado!\n");
        } else if(biblioteca.status == '0'){
            printf("O computador esta desligado\n");
        } else {printf("Status Desconhecido!\n");}
        printf("=-=-=-=-=-=-=-=-=-=-=-");
            break;

            case 3:
             break;

        default:
            printf("Digite um numero valido!");
            break;  
        } 

}while(A!=3);
}