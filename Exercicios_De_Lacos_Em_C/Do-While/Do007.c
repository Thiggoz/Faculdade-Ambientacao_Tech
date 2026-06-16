#include <stdio.h>

int main() {
    int opcao, saque, deposito;

    do {
        printf("   CAIXA ELETRONICO   \n");
        printf("[1] Consultar salto\n");
        printf("[2] Sacar\n");
        printf("[3] Depositar\n");
        printf("[0] Sair\n");

        printf("Digite sua opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Seu salto e de R$---\n");
        } else if (opcao == 2) {
            printf("Informe o valor para saque: ");
            scanf("%d", &saque);
            printf("Valor sacado com sucesso!\n");
        } else if (opcao == 3) {
            printf("Informe o valor para deposito: ");
            scanf("%d", &deposito);
            printf("Valor depositado com sucesso!\n");
        } else {
            printf("Saindo...\n");
        }
    } while (opcao != 0);

    printf("Fim do programa.");

    return 0;
}