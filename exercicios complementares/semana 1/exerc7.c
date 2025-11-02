/*Turma C é composto de 60 alunos e turma D de 20, escreva um programa 
 que leia o percentual de alunos reprov C, o percentual de aprov D, calcule e escreva
 o num de reprov na C, o num de reprov na D, a pencentagem de alunos reprov no total*/

#include <stdio.h>

int main(){
	int turmaC=60,turmaD=20;
	float reprovD,reprovC;
	float percReprovC,percAprovD,percReprovTot,percReprovD;
	
	printf("Digite o percentual de alunos reprovados da turma C:\n");
	scanf("%f",&percReprovC);
	
	printf("Digite o percentual de alunos aprovados na turma D:\n");
	scanf("%f",&percAprovD);
	
	reprovC=(percReprovC/100)*turmaC;
	percReprovD=100-percAprovD;
	reprovD=(percReprovD/100)*turmaD;
	percReprovTot=((reprovC+reprovD)/(turmaC+turmaD))*100;
	
	printf("O numero de alunos reprovados na turma C eh: %.0f\n",reprovC);
	printf("O numero de alunos reprovados na turma D eh: %.0f\n",reprovD);
	printf("O percentual de alunos reprovados em relacao as duas turmas eh: %.2f%%\n",percReprovTot);
	
	
	return 0;
}
