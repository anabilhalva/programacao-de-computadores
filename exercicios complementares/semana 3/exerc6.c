/*Escreva um programa em C para ler uma quantidade indeterminada de temperaturas em
graus Celsius. Para cada temperatura fornecida escrever a correspondente em graus
Fahrenheit. Após a impressão de cada conversão exibir a pergunta “Nova temperatura (1.sim
2.não)?”. Se o usuário responder com o valor 2 o programa deve ser encerrado, caso
contrário deverá ler outra temperatura em Celsius*/
#include <stdio.h>
int main() {
    float tempc, tempf;
    int opcao;

    do {
        printf("Digite a temperatura em graus Celsius: ");
        scanf("%f", &tempc);

        tempf = (tempc * 1.8) + 32;

        printf("A temperatura correspondente em Fahrenheit eh: %.1f\n", tempf);

        printf("\nNova temperatura (1.sim / 2.nao)? ");
        scanf("%d", &opcao);
        printf("--------------------------------------\n");
        } 
        while (opcao == 1);

    printf("Programa encerrado.\n");

    return 0;
}
