#include <stdio.h>
int main(){
	float c,f;
	
	printf("Digite a temperatura em celsius:\n");
	scanf("%f",&c);
	
	f=(c*9/5)+32;
	
	printf("A temperatura %.1f em celsius eh igual a %.1f em fahrenheit.\n",c,f);
	
	return 0;
}
