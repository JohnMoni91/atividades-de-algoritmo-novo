#include <stdio.h>
#include <locale.h>

int main(){
	/*
	declarar ano de nascimento inteiro
	declarar idade inteiro
	
	pedir o ano de nascimento
	pegar o ano de nascimento
	
	idade = ano de nascimento - ano atual
	
	mostrar mensagem "Você nasceu no ano de "ano", a provável idade é "idade"" */
	
	setlocale(LC_ALL, "Portuguese");
	int idade, ano_nasc;
	
	printf("\n Qual é o ano que você nasceu? \n");
	scanf("%d", &ano_nasc);
	
	idade = 2026 - ano_nasc;
	
	printf("\nVocê nasceu no ano de %d, a provável idade é %d\n", ano_nasc, idade);
}