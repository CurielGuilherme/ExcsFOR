//EX2_FOR: intervalo
//Dev: Guilherme Curiel
//Data: 14/10/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int i, idade, contIdade = 0, maiorIdade = 0;
	//comandos de Input | operadores
	for(i=1; i<=5; i++){
		printf("\n Digite a idade da %dª pessoa: ", i);
		scanf("%d", & idade);
		
		if(idade>= 15 && idade<=24){
			contIdade++;
			if(idade > maiorIdade){
				maiorIdade = idade;
			}
		}
	}	
	//comandos de Output
	printf("\n A quantidade de pessoas com idade entre 15 e 24 é: %d", contIdade);
	printf("\n A maior idade digitada foi: %d", maiorIdade);
	return 0;
	



}
