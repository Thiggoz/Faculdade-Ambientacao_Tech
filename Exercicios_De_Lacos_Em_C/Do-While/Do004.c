#include <stdio.h>

int main() {
    int senha;

    do {
        printf("Digite a senha: ");
        scanf("%d", &senha);
        if (senha != 2026) {
            printf("Acesso NEGADO.\n");
        } else {
            printf("Acesso PERMITIDO.\n");
        }
    } while (senha != 2026);

    printf("Fim do programa.");

    return 0;
}