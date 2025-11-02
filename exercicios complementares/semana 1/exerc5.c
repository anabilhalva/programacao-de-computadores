#include <stdio.h>
int main(){
	float c,l,h,atp,ac=1.5;
	int nc;
	
	printf("Digite o comprimento da cozinha (em metros):\n");
	scanf("%f",&c);
	printf("Digite a largura da cozinha (em metros):\n");
	scanf("%f",&l);
	printf("Digite a altura da cozinha (em metros):\n");
	scanf("%f",&h);
	
	float apc=2*c*h;
	float apl=2*l*h;
	
	atp=apc+apl;
	
	nc=(int)(atp/ac);
	
	if(atp>nc*ac){
		nc++;
	}
	
	printf("\nSerao necessarias %d caixas de azulejos.\n",nc);
	
	return 0;
}
