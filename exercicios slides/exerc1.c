#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
	int x,y;
	int q1=0,q2=0,q3=0,q4=0;
	int eixox=0,eixoy=0,origem=0;
	int total=0;
	char entrada[10];
	
	printf("Voce vai digitar as coordenadas dos pontos (x,y).\n");
	printf("Para encerrar a execucao e conferir os resultados, digite A no valor de x.\n");
	
	while(1){
		printf("Digite x(ou A para encerrar):\n");
		scanf("%s",entrada);
		
		if(tolower(entrada[0])=='a' && strlen(entrada)==1){
			break;
		}
		x=atoi(entrada);
		printf("Digite y:\n");
		scanf("%d",&y);
		
		if(x==0 && y==0){
			origem++;
		} else if(x==0){
			eixoy++;
		} else if(y==0){
			eixox++;
		}else if(x>0 && y>0){
			q1++;
		}else if(x<0 && y>0){
			q2++;
		}else if(x>0 && y<0){
			q3++;
		}else if(x<0 && y<0){
			q4++;
		}
	}
	total=q1+q2+q3+q4+eixox+eixoy+origem;
	
	printf("\nTotais:\n");
	printf("1° quadrante: %d\n",q1);
	printf("2° quadrante: %d\n",q2);
	printf("3° quadrante: %d\n",q3);
	printf("4° quadrante: %d\n",q4);
	printf("Eixo x: %d\n",eixox);
	printf("Eixo y: %d\n",eixoy);
	printf("Origem: %d\n",origem);
	printf("Total de pontos: %d\n",total);
	
	return 0;
}
