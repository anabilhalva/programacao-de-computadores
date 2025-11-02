/*loja vende bicicletas com acrescimo de 50% do preco de custo
 * ela paga a cada vendedor 2 salarios minimos + comissao de 15% sobre o preco de custo
 * de cada bicicleta vendida, dividida igualmente entre os funcionarios
 * escreva um programa que leia o num de empregados na loja, o valor do salario minimo,
 * o preco de custo de cada bicicltea e o num de bicicletas vendidas
 * calcule e escreva o salario final de cada empregado e o lucro liquido da loja*/
 #include <stdio.h>
 int main(){
	 int num_vend, bic_vend;
	 float sala_min, preco_custo, sala_final, lucro;
	 
	 printf("Digite o num de funcionarios da loja:\n");
	 scanf("%d",&num_vend);
	 
	 printf("Digite o valor do atual salario minimo:\n");
	 scanf("%f",&sala_min);
	 
	 printf("Informe o preco de custo de cada bicicleta:\n");
	 scanf("%f",&preco_custo);
	 
	 printf("Informe a quantidade de bicicletas vendida:\n");
	 scanf("%d",&bic_vend);
	 
	 sala_final=(2*sala_min)+((0.15*(preco_custo*bic_vend))/num_vend);
	 lucro=((preco_custo*1.5)*bic_vend)-(preco_custo*bic_vend)-(sala_final*num_vend);
	 
	 printf("O salario de cada funcionario eh: R$ %.1f\n",sala_final);
	 printf("O lucro (liquido) da loja eh de: R$ %.1f\n",lucro);
	 
	 return 0;
 }
