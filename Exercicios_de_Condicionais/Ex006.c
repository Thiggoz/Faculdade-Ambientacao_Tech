#include <stdio.h>

int main() {
    float prec;

    printf("Informe o valor do produto:");
    scanf("%f", &prec);

    if (prec > 100) {
        printf("O valor final do produto ficou de R$%.2f\n", prec * 0.90);
    } else {
        printf("O valor final do produto ficou de R$%.2f\n", prec);
    }

    return 0;
}