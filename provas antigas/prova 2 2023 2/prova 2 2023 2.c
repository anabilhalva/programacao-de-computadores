#include<stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct  No{
    char letra;
    struct No *prox;
}No;

No* criaLista(){
    No *cabeca = (No*) malloc(sizeof(No));
    cabeca -> prox = NULL;
    return cabeca;
}

void insereOrdenada(No *cabeca, char c){
    No *novo = (No*) malloc(sizeof(No));
    novo->letra = c;
    novo->prox = NULL;

    No *ant = cabeca;
    No *atual = cabeca->prox;

    while(atual != NULL && atual->letra < c){
        ant = atual;
        atual = atual->prox;
    }
    
    ant->prox = novo;
    novo->prox = atual;
}
    int ehVogal(char c){
        c = toupper(c);
        return (c=='A' || c=='E' || c=='I' || c=='O' || c=='U');
    }
    void gravaLista(No *cabeca, FILE *saida){
        No *aux = cabeca->prox;
        while(aux != NULL){
            fprintf(saida, "%c\n", aux->letra);
            aux = aux->prox;
        }
    }
    int main(){
        FILE *entrada = fopen("entrada.txt", "r");
        if(!entrada){
            printf("Erro ao abrir entrada.txt\n");
            return 1;
        }
        FILE *saida = fopen("saida.txt", "w");
        if(!saida){
            printf("Erro ao criar saida.txt\n");
            return 1;
        }
        No *vogais = criaLista();
        No *consoantes = criaLista();

        char c;
        while(fscanf(entrada, " %c", &c) == 1){
            c = toupper(c);
            if(ehVogal(c))
                insereOrdenada(vogais, c);
            else if(isalpha(c))
                insereOrdenada(consoantes, c);
        }
        fprintf(saida, "Vogais:\n");
        gravaLista(vogais, saida);
        fprintf(saida, "\nConsoantes:\n");
        gravaLista(consoantes, saida);

        fclose(entrada);
        fclose(saida);

        printf("Processo concluido! Veja o arquivo saida.txt\n");
        return 0;
}
