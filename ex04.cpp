#include <stdio.h>
#include <locale.h>
int main(){
	setlocale(LC_ALL, "Portuguese");
	
	float area, raio;
	float pi = 3.14;
	
	printf("\nDigite a área: \n");
	scanf("%f", &raio);
	
	area = pi * (raio * raio);
	
	printf("\nPara um raio de %.2f cm, a área do círculo será %.2f \n", area, raio); 
	
	return 0;
}