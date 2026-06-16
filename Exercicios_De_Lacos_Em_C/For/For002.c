#include <stdio.h>

int main() {
    int N;

    printf("Informe um numero para tabuada: ");
    scanf("%d", &N);

    for (int i = 1; i < 11; i++) {
        printf("%d x %d = %d\n", N, i, N * i);
    }

    return 0;
}