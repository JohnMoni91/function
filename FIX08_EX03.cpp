#include <stdio.h>

float converter(float far);

int main(){
	float fahrenheit = 0, celsius = 0;
	
	printf("Digite o valor do Fahrenheit: \n");
	scanf("%f", &fahrenheit);
	
	//conversão
	celsius = converter(fahrenheit);
	
	printf("\nque vale tantos %.2f\n", celsius);
	
	return 0;
}

float converter(float far){
	float cel = 0;
	
	// C = ((F - 32) / 9) * 5
	cel = ((far - 32) / 9) * 5;
	
	return cel;
}