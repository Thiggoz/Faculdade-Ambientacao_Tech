#include <stdio.h>

int main() {
    int N, res=0;

    printf("Iniciando contagem...\n");

    printf("Digite um numero: ");
    scanf("%d", &N);
    res = N;

    for (int i = 1; i < 10; i++) {
        printf("Digite outro numero: ");
        scanf("%d", &N);
        res = res + N;
    }

    printf("O resultado total da soma foi de %d.", res);

    return 0;
}