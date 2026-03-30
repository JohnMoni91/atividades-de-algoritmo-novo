#include <iostream>

int main(){
	int idade;
	std::cin >> idade;
	
	if(idade > 18){
		std::cout << ("\nMaior de idade\n");
	} else{
		std::cout << ("\nMenor de idade\n");
	}
	
}
