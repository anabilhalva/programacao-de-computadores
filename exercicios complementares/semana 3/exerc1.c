/*Escreva um algoritmo para repetir a leitura de um número enquanto o valor fornecido for
diferente de 0. Para cada número fornecido, imprimir se ele é NEGATIVO ou POSITIVO.
Quando o número 0 for fornecido a repetição de ser encerrada sem imprimir mensagem
alguma. Utilize do...while().*/
#include <stdio.h>
int main(){
	float num;
	
	do{
		printf("Digite o numero:\n");
		scanf("%f",&num);
		if(num==0){
			break;
		}else if(num>0){
			printf("O numero %.1f eh positivo\n",num);
		}else{
			printf("O numero %.1f eh negativo\n",num);
		}
	}
	while(num!=0);
	
	return 0;
}
	
