/*Ler um vetor A de 10 elementos e um valor V. Conte e escreva quantas vezes o valor V
ocorre no vetor A.*/
#include <stdio.h>
int main(){
	int a[10];
	int v;
	int contador=0;
	
	printf("Digite 10 numeros:\n");
	for(int i=0;i<10;i++){
		printf("Elemento a[%d]:\n",i);
		scanf("%d",&a[i]);
	}
	printf("Digite um valor V:\n");
	scanf("%d",&v);
	
	for(int i=0;i<10;i++){
		if(a[i]==v){
			contador++;
		}
	}
	printf("O valor %d aparece %d vezes no vetor A\n",v,contador);
	return 0;
}
