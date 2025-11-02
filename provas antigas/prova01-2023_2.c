/*Observe o programa abaixo, ele calcula e imprime as médias mensais da temperatura média:
 * A sua tarefa é desenvolver a função calcula_medias_mensais, que recebe a matriz
tabela, os valores a e m (anos e meses) e devolve, por referência, o vetor
medias_mensais que contém as médias das temperaturas médias de cada mês.*/
#include <stdio.h>

void calcula_medias_mensais(float t[30][12], float mm[12], int a, int m);

int main(){
	float tabela[30][12];
	float medias_mensais[12];
	int a,m;
	
	for(a=0;a<30;a++){
		for(m=0;m<12;m++){
			scanf("%f",&tabela[a][m]);
		}
	}
	calcula_medias_mensais(tabela, medias_mensais, a, m);
	
	for(m=0;m<12;m++){
		printf("%d: %.1f\n",m+1,medias_mensais[m]);
	}
	return 0;
}
void calcula_medias_mensais(float t[30][12], float mm[12], int a, int m)
{
	int ano, mes;
	float soma_do_mes;

	for (mes = 0; mes < m; mes++) {
		soma_do_mes = 0.0;
        
        printf("\n--- CALCULANDO MES %d ---\n", mes + 1);

		for (ano = 0; ano < a; ano++) {
          printf("  Lendo t[%d][%d] = %.2f \n", ano, mes, t[ano][mes]);
          soma_do_mes += t[ano][mes];
		}

        printf("--- SOMA FINAL PARA O MES %d foi: %.2f ---\n", mes + 1, soma_do_mes);
		mm[mes] = soma_do_mes / a;
	}
}

