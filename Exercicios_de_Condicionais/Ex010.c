#include <stdio.h>
#include <string.h>

int main() {
    char login[20], autorizacao[13];

    printf("Informe o seu Login: ");
    scanf("%s", &login);
    printf("Informe a sua senha: ");
    scanf("%s", &autorizacao);

    if (strcmp(login, "jonasrato@gmail.com") == 0 && strcmp(autorizacao, "ComeViado123") == 0) {
        printf("ACESSO CONCEDIDO");
    } else {
        printf("ACESSO NEGADO");
    }

    return 0;
}