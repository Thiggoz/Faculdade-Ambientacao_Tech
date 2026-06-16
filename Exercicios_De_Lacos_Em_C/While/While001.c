#include <stdio.h>

int main() {
    int N=1, soma=0;

    while (N > 0) {
        printf("Digite um numero ([0] para parar): ");
        scanf("%d", &N);
        soma = soma + N;
    }

    printf("A soma de todos os numeros digitados e de: %d!\n", soma);

    return 0;
}