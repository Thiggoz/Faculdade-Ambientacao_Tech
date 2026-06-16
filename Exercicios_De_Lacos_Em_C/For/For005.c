#include <stdio.h>

int main() {
    float N, media=0;

    printf("Digite uma nota: ");
    scanf("%f", &N);

    media = N;

    for (int i = 1; i <= 4; i++) {
        printf("Digite outra nota: ");
        scanf("%f", &N);
        media = media + N;
    }

    printf("A media das notas foi de %.2f.", media / 5);

    return 0;
}