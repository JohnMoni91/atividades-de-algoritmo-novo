#include <stdio.h>
#include <locale.h>
#include <math.h>

int main(){
	//Elabore um programa em Linguagem C para calcular: (a + b)3
	
	setlocale(LC_ALL, "Portuguese");
	float a, b, soma, resultado;
	
	printf("\nDigite o valor de A: \n");
	scanf("%f", &a);
	
	printf("\nDigite o valor de B: \n");
	scanf("%f", &b);
	
	soma = a + b; 
	
	resultado = pow(soma,3);
	
	printf("(%.2f + %.2f)^3 = %.2f\n", a, b, resultado);	  
}