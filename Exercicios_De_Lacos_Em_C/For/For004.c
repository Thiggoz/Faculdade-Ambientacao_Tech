#include <stdio.h>

int main() {
    int N, par;

    printf("Digite um numero: ");
    scanf("%d", &N);

    for (int i = 1; i < N+1; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }
}