#include <stdio.h>

int main() {
    int N, fat=1;

    printf("Digite um numero: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        fat = fat * i;
    }

    printf("O fatorial de %d e %d.\n", N, fat);

    return 0;
}