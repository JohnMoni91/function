/*Faça um programa em Linguagem C que escreva uma função para receber um
número e retornar o valor absoluto deste número (a função sempre retorna
um valor positivo).*/

//fazer prototipo para que as funções se conhecem

#include <stdio.h>

float valorAbsoluto(float numero) {
    if (numero < 0) {
        return -numero;
    }
    return numero;
}

int main() {
    float num;

    printf("Digite um número: ");
    scanf("%f", &num);

    printf("O valor absoluto de %.2f é %.2f\n", num, valorAbsoluto(num));

    return 0;
}
