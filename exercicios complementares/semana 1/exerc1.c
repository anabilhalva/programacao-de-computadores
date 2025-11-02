#include <stdio.h>
#include <math.h>
int main(){
	float raio,area;
	
	printf("Digite o raio do circulo:\n");
	scanf("%f",&raio);
	
	area=M_PI*raio*raio;
	
	printf("A area do circulo eh: %.2f\n",area);
	
	return 0;
}
