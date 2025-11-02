#include <stdio.h>

int main(){
	int Neleitores, Vbr,Vnu,Vva;
	float Percbr,Percnu,Percva;
	
	printf("Digite o total de eleitores:\n");
	scanf("%d",&Neleitores);
	
	printf("Digite o total de votos brancos:\n");
	scanf("%d",&Vbr);
	
	printf("Digite o total de votos nulos:\n");
	scanf("%d",&Vnu);
	
	printf("Digite o total de votos validos:\n");
	scanf("%d",&Vva);
	
	Percbr=((float)Vbr/Neleitores)*100;
	Percnu=((float)Vnu/Neleitores)*100;
	Percva=((float)Vva/Neleitores)*100;
	
	printf("Os percentuais de votos brancos, nulos e validos em relacao ao numero de eleitores, eh respectivamente: %.1f , %.1f , %.1f\n", Percbr, Percnu, Percva);
	
	return 0;
}
