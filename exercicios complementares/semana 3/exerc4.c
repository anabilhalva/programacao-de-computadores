/*Ler uma quantidade indeterminada de duplas de valores (2 valores de cada vez). Escrever
para cada dupla uma mensagem que indique se ela foi informada em ordem crescente ou
decrescente. A repetição será encerrada ao ser fornecido para os elementos da dupla valores
iguais.*/
#include <stdio.h>
int main(){
	float num1,num2;
	
	printf("Digite os dois valores:\n");
	scanf("%f %f",&num1,&num2);
	
	while(num1!=num2){
		if(num1>num2){
			printf("Os numeros %.1f e %.1f foram informados em ordem decrescente\n",num1,num2);
		}else{
			printf("Os numero %.1f e %.1f foram escritos em ordem crescente\n",num1,num2);
		}
		printf("Digite os dois valores:\n");
		scanf("%f %f",&num1,&num2);
	}
	return 0;
}
