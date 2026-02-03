//EX3_FOR: tabuada
//Dev: Guilherme Curiel
//Data: 14/10/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int i, numero, resultado = 0;
	//comandos de Input
	printf("\n Digite um número: ");
	scanf("%d", & numero);
	
	//condicional | operadores | comandos de Output
	for(i=1; i<=10; i++){
		resultado = numero * i;
		printf("\n %d x %d = %d", numero, i, resultado);
	}
	return 0;
	



}
