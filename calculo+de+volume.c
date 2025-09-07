#include <stdio.h>
#include <math.h>

int main () {
    int LADO, VOLUME;
    printf("Digite o seu LADO: ");
    scanf("%d", &LADO);

    VOLUME = LADO * LADO * LADO;

    printf("O seu volume e igual a: %d\n", VOLUME);

    return 0;
}
