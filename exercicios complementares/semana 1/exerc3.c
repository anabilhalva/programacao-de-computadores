#include <stdio.h>
int main(){
	float c,f;
	
	printf("Digite a temperatura em fahrenheit:\n");
	scanf("%f",&f);
	
	c=5*((f-32)/9);
	
	printf("A temperatura %.1f em fahrenheit eh correspondente a %.1f em celsius.\n'",f,c);
	
	return 0;
}
