#include <stdio.h>

int main() {
    int N=0;

    do {
        printf("Digite um numero: ");
        scanf("%d", &N);
    } while (N <= 0);

    printf("Fim do programa.");

    return 0;
}