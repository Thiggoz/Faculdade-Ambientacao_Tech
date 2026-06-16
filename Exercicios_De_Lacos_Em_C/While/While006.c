#include <stdio.h>

int main() {
    float preco=1, tot=0;

    while (preco != 0) {
        printf("Digite o valor da compra ([0] para parar): ");
        scanf("%f", &preco);
        tot = tot + preco;
    }

    printf("O valor total a ser pago pelas compras e de R$%.2f!\n", tot);

    return 0;
}