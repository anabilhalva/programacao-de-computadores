/*Escreva um algoritmo para repetir a leitura de uma senha até que ela seja válida. Para cada
leitura da senha incorreta informada escrever a mensagem “SENHA INVÁLIDA”. Quanto a
senha for informada corretamente deve ser impressa a mensagem “ACESSO PERMITIDO”
e o algoritmo encerrado. Considere que a senha correta é o valor 2005.*/
#include <stdio.h>
int main(){
	float senha;
	
	printf("Digite a senha:\n");
	scanf("%f",&senha);
	
	while(senha!=2005){
		printf("SENHA INVALIDA\n");
		
		printf("Digite a senha:\n");
		scanf("%f",&senha);
	}
		printf("ACESSO PERMITIDO\n");
		
		return 0;
	}
