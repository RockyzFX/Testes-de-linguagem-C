#include <stdio.h>

int fnCalcVOL(int X, int Y, int Z){
    int volume = X * Y * Z;
    return volume;
    
}


int main(){
    int A, B, C, vol;
    
    puts("Digite o seu primeiro valor:");
    scanf("%d", &A);
    puts("Digite o seu segundo valor: ");
    scanf("%d", &B);
    puts("Digite o seu terceiro valor: ");
    scanf("%d", &C);
    
    vol = fnCalcVOL(A,B,C);
    printf("O valor do seu volume eh igual a: %d", vol);
    
    
    
    
}