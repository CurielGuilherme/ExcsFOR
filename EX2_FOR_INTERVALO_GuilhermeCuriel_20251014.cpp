//EX1_FOR: intervalo
//Dev: Guilherme Curiel
//Data: 14/10/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int i, contIntervalo = 0, contForaIntervalo = 0, somaForaIntervalo = 0;
	float numero, mediaForaIntervalo = 0;
	//comandos de Input
	for(i=1; i<=10; i++){
		printf("\n Digite o %dº número: ", i);
		scanf("%f", & numero);
		
		if(numero>= 10 && numero<=20){
			contIntervalo++;
		}else{
			somaForaIntervalo = somaForaIntervalo + numero;
			contForaIntervalo++;
		}
	}
	//operadores
	mediaForaIntervalo = somaForaIntervalo / contForaIntervalo;
	//comandos de Output
	printf("\n A quantidade de números presentes no intervalo de 10,20 é: %d", contIntervalo);
	printf("\n A média dos números fora do intervalo de 10,20 é: %5.2f", mediaForaIntervalo);
	return 0;
	



}
