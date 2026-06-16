#include <stdio.h>

int main() {
    int senha=0;

    while (senha != 1234) {
        printf("Digite sua senha: ");
        scanf("%d", &senha);
        if (senha != 1234) {
            printf("Acesso NEGADO\n");
        }
    }

    printf("Acesso PERMITIDO");

    return 0;
}