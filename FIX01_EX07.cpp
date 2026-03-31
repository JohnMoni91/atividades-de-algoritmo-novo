#include <stdio.h>
#include <locale.h>

int main(){
	   /* Faça um programa em Linguagem C para calcular a média ponderada
	   de três notas de um aluno considerando os pesos 2, 3 e 5,
	   respectivamente para a primeira, segunda e terceira nota.*/	
	setlocale(LC_ALL, "Portuguese");
	float nota1, nota2, nota3, media;

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    media = (nota1 * 2 + nota2 * 3 + nota3 * 5) / 10;

    printf("\nA média ponderada do aluno é: %.2f\n", media);
}