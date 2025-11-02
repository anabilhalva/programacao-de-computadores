/*Ler um vetor X de 10 elementos. A seguir copie todos os valores negativos de vetor X para o
vetor R (sem deixar elementos vazios entre os valores copiados). Escrever o vetor R.*/
#include <stdio.h>
int main(){
	int x[10];
	int r[10];
	int i,j=0;
	
	printf("Digite 10 numeros inteiros:\n");
	for(i=0;i<10;i++){
		printf("Elemento x[%d]:",i);
		scanf("%d",&x[i]);
	}
	for(i=0;i<10;i++){
		if(x[i]<0){
			r[j]=x[i];
			j++;
		}
	}
	if(j>0){
		printf("Vetor R apenas com valores negativos de X:\n");
		for(i=0;i<j;i++){
			printf("%d ",r[i]);
		}
		}else{
			printf("Nenhum valor negativo foi encontrado no vetor X.\n");
		}
		return 0;
	}
