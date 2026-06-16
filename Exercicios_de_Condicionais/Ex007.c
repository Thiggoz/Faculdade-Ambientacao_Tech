#include <stdio.h>

int main() {
    int N1, N2;

    printf("Informe um numero:");
    scanf("%d", &N1);
    printf("Informe outro numero:");
    scanf("%d", &N2);

    if (N1 < N2) {
        printf("Voce digitou os numeros em ORDEM CRESCENTE!");
    } else if (N2 < N1) {
        printf("Voce digitou os numero em ORDEM DECRESCENTE!");
    } else {
        printf("Os numeros sao IGUAIS");
    }

    return 0;
}