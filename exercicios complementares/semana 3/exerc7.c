/*Escreva um programa em C para ler uma quantidade indeterminada de raios de
circunferências. Para cada raio informado calcular e escrever o comprimento da respectiva
circunferência. O programa deve ser encerrado ao ser fornecido para o raio um valor nulo ou
negativo (nesta situação o comprimento não deve ser calculado).*/
#include <stdio.h>
int main(){
	float raio,comprimento;
	
	while(1){
	
	printf("Digite o valor do raio:\n");
	scanf("%f",&raio);
	
	if(raio<=0){
		break;
	}
	
	comprimento=2*raio*3.14;
	
	printf("O comprimento da circunferencia de raio %.1f eh: %.1f\n",raio,comprimento);
	}

	return 0;
	}
