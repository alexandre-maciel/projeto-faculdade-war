#include <stdio.h>

int main() {
    
    // 1. Declaração: Nossas três "caixas" para números inteiros.
    int numero1;
    int numero2;
    int soma;

    // 2. Atribuição: Colocando valores nas caixas.
    numero1 = 15;
    numero2 = 10;

    // 3. Processamento: Somando os valores e guardando na caixa "soma".
    soma = numero1 + numero2;

    // 4. Saída: Exibindo o resultado.
    // O %d é um "lugar reservado" para a variável que vem depois da vírgula.
    printf("O resultado da soma é: %d\n", soma);

    // Bônus: Exibindo a operação completa
    printf("A soma de %d + %d é igual a %d\n", numero1, numero2, soma);

    return 0; // Sucesso!
}