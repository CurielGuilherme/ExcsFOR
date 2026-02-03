//EX4_FOR: tabuada
//Dev: Guilherme Curiel
//Data: 14/10/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int i, contadorVolta = 0, voltaMelhorTempo = 0;
	float tempo, melhorTempo = 30000, media = 0, soma = 0;
	//comandos de Input
	for(i=1; i<=5; i++){
		printf("\n Digite o tempo da %dª volta: ", i);
		scanf("%f", & tempo);
		
		if(tempo < melhorTempo){
			melhorTempo = tempo;
			voltaMelhorTempo = i;
		}
		contadorVolta++;
		soma = soma + tempo;
	}
	//operadores
	media = soma / contadorVolta;
	//comandos de Output
	printf("\n O melhor tempo foi: %5.2f", melhorTempo);
	printf("\n A volta que conteve o melhor tempo foi: %dª", voltaMelhorTempo);
	printf("\n O tempo médio das %d voltas foi: %5.2f", contadorVolta, media);
	return 0;
	



}
