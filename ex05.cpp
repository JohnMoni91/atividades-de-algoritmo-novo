#include <stdio.h>
#include <locale.h>

int main(){
	/*Elabore um programa em Linguagem C que calcule o preço de
	venda de um carro. O preço de venda é formado pelo preço da montadora,
	mais 15% de lucro, mais 11% de IPI, mais 17% de ICMS. As porcentagens
	são sobre o preço da montadora, que é lido do usuário. Apresente na
	tela o preço final, o lucro e o valor dos impostos. Tente apresentar
	todos os dados no formato de uma tabela, com valores alinhados.*/
	
	setlocale(LC_ALL, "Portuguese");
	
	float precoMontadora, lucro, ipi, icms, precoFinal;
	float precoLucro = 0.15;
	float precoIpi = 0.11;
	float precoIcms = 0.17;
	
	printf("\nSimulador de Preço de Venda de Carro\n");
    printf("\nDigite o preço da montadora (R$):\n");
    scanf("%f", &precoMontadora);
    
    lucro = precoMontadora * precoLucro;
    ipi = precoMontadora * precoIpi;
    icms = precoMontadora * precoIcms;
    
	precoFinal = precoMontadora + lucro + ipi + icms;
	
    printf("%-30s : R$ %10.2f\n", "Preco da Montadora", precoMontadora);
    printf("%-30s : R$ %10.2f\n", "Lucro (15%)", lucro);
    printf("%-30s : R$ %10.2f\n", "IPI (11%)", ipi);
    printf("%-30s : R$ %10.2f\n", "ICMS (17%)", icms);
    printf("%-30s : R$ %10.2f\n", "PRECO FINAL AO CONSUMIDOR", precoFinal);
}