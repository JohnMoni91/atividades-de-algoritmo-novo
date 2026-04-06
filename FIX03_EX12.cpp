#include <stdio.h>
#include <locale.h>
#include <math.h>

int main(){
	   setlocale(LC_ALL, "Portuguese");
	   
	   int op;
	   float baseTriangulo, 
	   	   alturaTriangulo, 
	   	   raioQuadrado,
					raio, 
	   	   ladoQuadrado, 
	   	   areaQuadrada,
	   	   triangulo, 
	   	   cubo, 
	   	   circulo;
	   float pi = 3.14;
	   
	   printf("\nMenu\n"); 	
	   printf("\n1 - Calcular um triângulo\n");
 	   printf("\n2 - Calcular um círculo\n");
  	   printf("\n3 - Calcular um cubo\n");
   	   printf("\nSair\n");
   	   scanf("%i", &op);
   	   
   	   switch(op)
		  {
		  case 1:
		  	printf("\nVamos calcular o triângulo\n");
		  	printf("\nDigite o valor da base: \n");
		  	scanf("%f", &baseTriangulo);
		  	printf("\nDigite o valor da altura: \n");
		  	scanf("%f", &alturaTriangulo);
		  	
		  	printf("\nSe %.2f é a base e %.2f é a altura, depois dividimos por 2...\n", baseTriangulo, alturaTriangulo);
		  	
		  	triangulo = (baseTriangulo * alturaTriangulo)/2;
		  	
		  	printf("\nO resultado é %.2f", triangulo);
			  break;
		  
		  case 2:
			printf("\nVamos calcular o círculo\n");
		  	printf("\nDigite o valor da raio: \n");
		  	scanf("%f", &raio);
		  	
			raioQuadrado = pow(raio, 2);
		  	
		  	printf("\nSe %.2f é o raio ao quadrado, quando multiplicamos ele por PI dá...\n", raioQuadrado);
		  	
		  	circulo = pi * raioQuadrado;
		  	
		  	printf("\nO resultado é %.2f", circulo);
			  break;
		  
  		  case 3:
			printf("\nVamos calcular o cubo\n");
		  	printf("\nDigite o valor do lado do cubo: \n");
		  	scanf("%f", &ladoQuadrado);
		  	
		  	printf("\nSe %.2f é o lado do quadrado, o cubo dá...\n", ladoQuadrado);
		  	
		  	areaQuadrada = pow(ladoQuadrado, 2);
		  	cubo = areaQuadrada * 6;
		  	
		  	printf("\nO resultado é %.2f", cubo);
			  break;
		  	
		  default:
		  	printf("Saindo...");
			  break;
		  }
}