/*taxista calcular o rendimento do seu carro na praça
 * programa que le o km no inicio e depois no final do dia, litros de combustivel gasto
 * e o valor recebido. calcular e escrever a media do consumo em km/l e o lucro do dia*/
 
 #include <stdio.h>
 
 int main(){
	 float kminicio,kmfinal,litgastos,valorecebido,media,lucro,consumo;
	 
	 printf("Digite a marcacao do odometro no inicio do dia:\n");
	 scanf("%f",&kminicio);
	 
	 printf("Digite a marcacao do odometro no final do dia:\n");
	 scanf("%f",&kmfinal);
	 
	 printf("Digite os litros de combustivel gastos:\n");
	 scanf("%f",&litgastos);
	 
	 printf("Digite o valor total recebido dos passageiros:\n");
	 scanf("%f",&valorecebido);
	 
	 media=((kmfinal-kminicio)/litgastos);
	 consumo=media*2.7;
	 lucro=valorecebido-consumo;
	 
	 printf("A media do consumo em km/l eh: %.1f\n",media);
	 printf("O lucro liquido do dia eh: R$ %.1f\n",lucro);
	 
	 return 0;
 }
