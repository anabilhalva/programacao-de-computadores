/*Escreva outra versão do algoritmo para resolver o problema anterior utilizando a estrutura
com teste de saída no início da repetição while().*/
#include <stdio.h>
int main(){
	float num;
	
	printf("Digite o numero:\n");
	scanf("%f",&num);
	
	while(num!=0){
		if (num>0){
			printf("O numero %.1f eh positivo\n",num);
		}else{
			printf("O numero %.1f eh negativo\n",num);
		}
	printf("Digite o numero:\n");
	scanf("%f",&num);
	}
	return 0;
}
