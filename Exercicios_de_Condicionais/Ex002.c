#include <stdio.h>

int main() {
    int N;

    printf("Digite um numero:");
    scanf("%d", &N);

    if (N >= 10 && N <= 50) {
        printf("O numero %d esta entre 10 e 50", N);
    } else {
        printf("O numero %d nao esta entre 10 e 50", N);
    }

    return 0;
}