#include <stdio.h>
#include <locale.h>

int main(){
	/*
	declarar idade inteira
	
	pedir a idade
	pegar idade
	
	mostrar mensagem "Legal! Você tem *idade* anos!" */
	
	setlocale(LC_ALL, "Portuguese");
	int idade;
	
	printf("\n Qual é a sua idade? \n");
	scanf("%d", &idade);
	
	printf("\nLegal! Você tem %d anos!\n", idade);
}