#include <stdio.h>

int main() {
    int N;

    printf("Digite um numero:");
    scanf("%d", &N);

    if (N % 5 == 0) {
        printf("O numero %d e multiplo de 5!", N);
    } else {
        printf("O numero %d nao e multiplo de 5!", N);
    }

    return 0;
}