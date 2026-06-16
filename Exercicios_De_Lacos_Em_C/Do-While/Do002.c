#include <stdio.h>

int main() {
    int nota;

    do {
        printf("      ARMARIO DE NOTAS      \n");
        printf("Digite uma nota entre 0 e 10: ");
        scanf("%d", &nota);
        if (nota < 0 || nota > 10) {
            printf("Nota %d invalida, tente novamente.\n", nota);
        } else {
            printf("Nota %d guardada com sucesso.\n", nota);
        }
    } while (nota < 0 || nota > 10);

    printf("Fim do programa.");

    return 0;
}