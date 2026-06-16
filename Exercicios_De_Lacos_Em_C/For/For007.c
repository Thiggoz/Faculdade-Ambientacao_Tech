#include <stdio.h>

int main() {
    printf("Multiplos de 3 entre 1 e 100:\n");

    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0) {
            printf("%d e multiplo de 3!\n", i);
        }
    }

    return 0;
}