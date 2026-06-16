#include <stdio.h>

int main() {
    int opcao=1, valor;

    do {
        printf("     MENU     \n");
        printf("[1] Cadastrar\n");
        printf("[2] Listar\n");
        printf("[0] Sair\n");

        printf("Digite sua opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Digite o valor a ser cadastrado: ");
            scanf("%d", &valor);
            printf("%d Cadastrado com sucesso!\n", valor);
        } else if (opcao == 2) {
            printf("Digite o valor a ser listado: ");
            scanf("%d", &valor);
            printf("%d Listado com sucesso!\n", valor);
        } else if (opcao > 2 || opcao < 0) {
            printf("o Valor %d e invalido, tente novamente.\n", opcao);
        } else {
            printf("Saindo...");
        }
    } while (opcao != 0);

    return 0;
}