#include <stdio.h>
#include <stdlib.h>

void main() {
    int valor1, valor2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &valor1);
    printf("Digite o segundo numero: ");
    scanf("%d", &valor2);

    printf("\n--- RESULTADOS ---\n");
    printf("Soma: %.2d\n", valor1 + valor2);
    printf("Subtracao: %.2d\n", valor1 - valor2);
    printf("Multiplicacao: %.2d\n", valor1 * valor2);
    printf("Divisao: %.2d\n", valor1 / valor2);

}

