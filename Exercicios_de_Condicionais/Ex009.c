#include <stdio.h>

int main() {
    float nota;

    printf("Informe a nota: ");
    scanf("%f", &nota);

    if (nota < 0 || nota > 10) {
        printf("Voce digitou valores invalidos!");
    } else if (nota >= 9 && nota <= 10) {
        printf("Parabens! Sua nota %.2f e um A!\n", nota);
    } else if (nota >= 7) {
        printf("Muito bem! Sua nota %.2f e um B!\n", nota);
    } else if (nota >= 6) {
        printf("Ok! Sua nota %.2f e um C!\n", nota);
    } else {
        printf("Ruim! Sua nota %.2f e um D!", nota);
    }

    return 0;
}