#include <stdio.h>
int main(){
	float s,p,n,r;
	
	printf("Digite o salario atual:\n");
	scanf("%f",&s);
	printf("Digite o percentual de reajuste (em %%):\n");
	scanf("%f",&p);
	
	r=s*(p/100);
	n=s+r;
	
	printf("O novo salario eh: %.2f\n",n);
	
	return 0;
}
