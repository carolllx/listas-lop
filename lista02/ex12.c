#include <stdio.h>

int main() {
    int anoNascimento, anoAtual, idade;

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);

    idade = anoAtual - anoNascimento;

    printf("Idade: %d anos\n", idade);

    if (idade >= 16) {
        printf("Pode votar\n");
    } else {
        printf("Nao pode votar\n");
    }

    getch();
}