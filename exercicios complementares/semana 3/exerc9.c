#include <stdio.h>
int main(){
	float n1,n2,media;
	
	while(1){
		printf("Digite a nota da prova 1:\n");
		scanf("%f",&n1);
		
		if(n1<0)
			break;

		printf("Digite a nota da prova 2:\n");
		scanf("%f",&n2);
		
		media=(n1+n2)/2;
		
		printf("A media semestral do aluno eh: %.1f\n",media);

	}
}
