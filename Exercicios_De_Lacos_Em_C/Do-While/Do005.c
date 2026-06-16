#include <stdio.h>

int main() {
    int N;

    do {
        printf("   MENU   \n");
        printf("[1] Para continuar\n");
        printf("[0] Para parar\n");

        printf("Quer continuar? ");
        scanf("%d", &N);
    } while (N == 1);

    printf("Fim do programa.");

    return 0;
}