#include <stdio.h>

int main() {
    int N=0, nposi=0;

    while (N >= 0) {
        printf("Digite um numero ([-1] para parar): ");
        scanf("%d", &N);
        nposi = nposi + 1;
    }

    printf("No total foram digitados %d numeros positivos!", nposi);

    return 0;
}