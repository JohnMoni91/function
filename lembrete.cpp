#include <stdio.h>

float calc(int n1, int n2);

float taxa = 0.5;

int main(){
	float res = 0;
	printf("%.2f\n", res);
	return 0;
}

float calc(int n1, int n2){
	float total = 0;
	total = (n1 + n2) * taxa;
	return total;
}