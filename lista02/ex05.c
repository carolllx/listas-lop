#include <stdio.h>

int main() {
    float salario, novoSalario;

    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);

    if (salario <= 1800) {
        novoSalario = salario * 1.15;
    } else {
        novoSalario = salario * 1.10;
    }

    printf("Novo salario: R$ %.2f\n", novoSalario);

    getch();
}