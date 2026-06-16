#include <stdio.h>

int main() {
    int idade;
    
    do {
        printf("Digite a sua idade: ");
        scanf("%d", &idade);

        if (idade < 0 || idade > 120) {
            printf("Valor %d invalido, tente novamente.\n", idade);
        } else {
            printf("Sua idade e %d anos.\n", idade);
        }
    } while (idade < 0 || idade > 120);

    printf("Fim do programa.");

    return 0;
}