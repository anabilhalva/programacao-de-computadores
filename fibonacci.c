#include <stdio.h>

int main(){
	long double a,b,c,soma;
	int i,n;
	
	a=1;
	b=1;
	i=1;
	soma=a+b;
	scanf("%d",&n);

	printf("%d: %.0Lf\n",i,a);
	i++;
	printf("%d: %.0Lf\n",i,b);
	
	while(n>2){
		c=a+b;
		soma=soma+c;
		i++;
		printf("%d: %.0Lf\n",i,c);
		a=b;
		b=c;
		n--;
	}
	printf("Soma: %.0Lf\n",soma);
	
	return 0;
}
	
