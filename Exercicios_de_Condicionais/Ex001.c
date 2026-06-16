#include <stdio.h>

int main() {
    int N1, N2, N3;

    printf("Digite o primeiro numero: ");
    scanf("%d", &N1);
    printf("Digite o segundo numero: ");
    scanf("%d", &N2);
    printf("Digite o terceiro numero: ");
    scanf("%d", &N3);

    if (N1 > N2 && N1 > N3) {
        printf("O maior valor informado foi de: %d", N1);
    } else if (N2 > N1 && N2 > N3) {
        printf("O maior valor informado foi de: %d", N2);
    } else {
        printf("O maior valor informado foi de: %d", N3);
    }

    return 0;
}