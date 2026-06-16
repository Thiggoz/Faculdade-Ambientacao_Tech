#include <stdio.h>

int main() {
    int N1, N2;
    char operacao;

    printf("Informe um numero: ");
    scanf("%d", &N1);
    printf("Informe outro numero: ");
    scanf("%d", &N2);
    printf("Informe a operacao (+, -, *, /): ");
    scanf(" %c", &operacao);

    if (operacao == '+') {
        printf("A soma entre %d e %d e %d\n", N1, N2, N1 + N2);
    } else if (operacao == '-') {
        printf("A subtracao entre %d e %d e %d\n", N1, N2, N1 - N2);
    } else if (operacao == '*') {
        printf("A multiplicacao entre %d e %d e %d\n", N1, N2, N1 * N2);
    } else if (operacao == '/') {
        printf("A divisao entre %d e %d e %d\n", N1, N2, N1 / N2);
    } else {
        printf("%c Nao e um valor valido!\n", operacao);
    }

    return 0;
}