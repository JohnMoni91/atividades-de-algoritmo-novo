#include <stdio.h>
#include <locale.h>

int main(){
	//calculadora de conversão para dolar
	//dolar vale 5,20
	setlocale(LC_ALL, "Portuguese");
	
	float dolar = 5.20; 
	float result = 0; 
	float valor_produto = 0;
	
	printf("\nQual valor do produto comprado? \n");
	scanf("%f", &valor_produto);
	
	printf("\nConvertendo...\n");
	
	result = dolar * valor_produto;
	
	printf("\n===========================\n");
	printf("\n Valor do porduto: R$ %10.2f \n", valor_produto);
	printf("\n Valor do dolar: R$ %10.2f \n", dolar);
	printf("\n Resultado: R$ %10.2f \n", result);
	printf("\n===========================\n");	
}