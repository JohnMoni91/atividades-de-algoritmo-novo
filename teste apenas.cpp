#include <stdio.h>
#include <locale.h>
#include <ctype.h>

int main(){
	//ponteiros e matrizes
	
	char mat[30];
	int i;
	
	printf("\nDigite algo: \n");
	scanf("%s", &mat);
	getchar(); //limpa o buffer do teclado
	
	printf("\nFrase:\n");
	
	for(i = 0; mat[i]; i++){
		printf("%c", tolower(mat[i]));
	}
	
	//ponteiro serve como localizar algo de matriz
	
	//tolower é uma forma de deixar minusculo tudo que for maisculo. Para usar precisa do cytpe.h
}