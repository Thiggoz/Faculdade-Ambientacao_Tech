#include <stdio.h>

int main() {
    int N, Maior=0;

    while (N != 999) {
        printf("Digite um numero ([999] para parar): ");
        scanf("%d", &N);

        if (N > Maior) {
            Maior = N;
        }
    }

    printf("O maior numero digitado foi %d\n", Maior);

    return 0;
}