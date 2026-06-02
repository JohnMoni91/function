/* Faça um programa em Linguagem C que escreva uma função para calcular
a média aritmética de 3 valores. A função deve receber os valores como
parâmetro, calcular e apresentar o resultado na tela.*/

#include <stdio.h>

float media(float num1, float num2, float num3);

int main(){
	float resultado = 0, numero1 = 0, numero2 = 0, numero3 = 0;
	
	scanf("%f %f %f", &numero1, &numero2, &numero3);
	
	resultado = media(numero1, numero2, numero3);
	
	printf("O resultado %.2f\n", resultado);
	
	return 0;
}

float media(float num1, float num2, float num3){
	float media = 0;
	
	media = (num1 + num2 + num3) / 3;
	
	return media;
}