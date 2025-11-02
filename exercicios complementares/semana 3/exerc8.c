#include <stdio.h>
int main(){
	float n1,n2,media;
	int resposta;
	
	do{
		printf("Digite a nota da prova 1:\n");
		scanf("%f",&n1);
		
		printf("Digite a nota da prova 2:\n");
		scanf("%f",&n2);
		
		media=(n1+n2)/2;
		
		printf("A media semestral do aluno eh: %.1f\n",media);
		
		printf("Outro aluno (1.sim 2.nao)?\n");
		scanf("%d",&resposta);
	
	}while(resposta==1);
}
			
