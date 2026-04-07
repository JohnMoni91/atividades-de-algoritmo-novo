#include <stdio.h>
#include <locale.h>
#include <ctype.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
    char opcao;
    char gorjeta;
    float preco = 0.0, valor_final = 0.0;

    printf("========== CARDAPIO ==========\n");
    printf("1 - Picanha         R$ 65,00\n");
    printf("2 - Lasanha         R$ 27,00\n");
    printf("3 - Strogonoff      R$ 22,00\n");
    printf("4 - Bife acebolado  R$ 20,00\n");
    printf("5 - Pão com ovo     R$ 7,50\n");
    printf("==============================\n");
    
    printf("Escolha o codigo do prato desejado (1 a 5): ");
    scanf("%s", opcao);

    switch(opcao) {
		case 'A':   
            preco = 65.00; 
            break;
        case 'B': 
            preco = 27.00; 
            break;
        case 'C': 
            preco = 22.00; 
            break;
        case 'D': 
            preco = 20.00; 
            break;
        case 'E': 
            preco = 7.50; 
            break;
        default:
            printf("Opção invalida\n");
            return 1;
    }

    printf("Deseja pagar a gorjeta de 10%% ao garcom? (S para Sim / N para Nao): ");
    scanf(" %c", &gorjeta); 
    
    gorjeta = toupper(gorjeta);

    if (gorjeta == 'S') {
        valor_final = preco + (preco * 0.10);
    } else if (gorjeta == 'N') {
        valor_final = preco;
    } else {
        printf("Sem gorjeta.\n");
        valor_final = preco;
    }
    
    printf("\n--- RESULTADO ---\n");
    printf("Valor final a pagar: R$ %.2f\n", valor_final);
}