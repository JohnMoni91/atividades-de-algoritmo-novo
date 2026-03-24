#include <stdio.h>
#include <locale.h>

int main(){
	/* Temperatura
	declarar celsius e fahrenheit
	Pedir os celsius
	
	calcular (F = (9 * C / 5) + 32)
	
	mostrar resultado
 */
	
	setlocale(LC_ALL, "Portuguese");
	float C, F;
	
	printf("\ntemperatura em Celsius: \n");
	scanf("%f", &C );
	
	F = (9 * C / 5) + 32;
	
	printf("\n %.2f° \n", F);

}