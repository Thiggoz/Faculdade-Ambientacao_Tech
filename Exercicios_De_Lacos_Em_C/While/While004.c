#include <stdio.h>

int main() {
    int idade=-1;

    while (idade < 0 || idade > 120) {
        printf("Digite sua idade: ");
        scanf("%d", &idade);
        if (idade < 0 || idade > 120) {
            printf("Digite valores validos!\n");
        }
    }

    printf("Sua idade e de %d anos!\n", idade);

    return 0;
}