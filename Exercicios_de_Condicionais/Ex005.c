#include <stdio.h>

int main() {
    float temp;

    printf("Informe a temperatura atual:");
    scanf("%f", &temp);

    if (temp < 10) {
        printf("Esta FRIO!\n");
    } else if (temp > 35) {
        printf("Esta QUENTE!\n");
    } else {
        printf("Esta um clima bom!\n");
    }

    return 0;
}