/*Ler um vetor C de 10 elementos inteiros. Após o término da leitura, trocar todos os valores
negativos do vetor C por 0. Após todas as trocas terem sido efetuadas, escrever o vetor C.*/
#include <stdio.h>
int main(){
	int c[10];
	int i;
	
	printf("Digite 10 numeros inteiros:\n");
	for(i=0;i<10;i++){
		printf("Elemento C[%d]:\n",i);
		scanf("%d",&c[i]);
	}
	for(i=0;i<10;i++){
		if(c[i]<0){
			c[i]=0;
		}
	}
	for(i=0;i<10;i++){
		printf("%d\n",c[i]);
	}
	return 0;
}
