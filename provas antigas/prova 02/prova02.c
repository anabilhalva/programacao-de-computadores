/*
  Nome: Ana Bilhalva
  Disciplina: Programação de Computadores
  Prova II
*/

#include <stdio.h>
#include <stdlib.h>

// ==== Definição da struct ==== //
typedef struct Node {
    int prioridade;
    int custo;
    struct Node *prox;
} Node;

// ==== Criação da lista com cabeça ==== //
Node* criaLista() {
    Node *cabeca = (Node*) malloc(sizeof(Node));
    cabeca->prox = NULL;
    return cabeca;
}

// ==== Criação de novo nó ==== //
Node* novoNo(int prioridade, int custo) {
    Node *no = (Node*) malloc(sizeof(Node));
    no->prioridade = prioridade;
    no->custo = custo;
    no->prox = NULL;
    return no;
}

// ==== Inserção ordenada ==== //
void insereOrdenado(Node *cabeca, int prioridade, int custo) {
    Node *novo = novoNo(prioridade, custo);
    Node *atual = cabeca;

    // Percorre até achar a posição correta
    while (atual->prox != NULL) {
        if (prioridade < atual->prox->prioridade) break;
        if (prioridade == atual->prox->prioridade && 
            custo < atual->prox->custo) break;
        atual = atual->prox;
    }

    // Insere o novo nó na posição certa
    novo->prox = atual->prox;
    atual->prox = novo;
}

// ==== Grava a lista no arquivo ==== //
void gravaArquivo(Node *cabeca, const char *nomeArq) {
    FILE *f = fopen(nomeArq, "w");
    if (f == NULL) {
        printf("Erro ao abrir %s\n", nomeArq);
        return;
    }

    Node *atual = cabeca->prox;
    while (atual != NULL) {
        fprintf(f, "%d %d\n", atual->prioridade, atual->custo);
        atual = atual->prox;
    }

    fclose(f);
}

// ==== Libera memória ==== //
void liberaLista(Node *cabeca) {
    Node *atual = cabeca;
    while (atual != NULL) {
        Node *tmp = atual;
        atual = atual->prox;
        free(tmp);
    }
}

// ==== Programa principal ==== //
int main() {
    FILE *f = fopen("entrada.txt", "r");
    if (f == NULL) {
        printf("Arquivo entrada.txt nao encontrado.\n");
        return 1;
    }

    Node *lista = criaLista();
    int prioridade, custo;

    // Lê até o fim do arquivo
    while (fscanf(f, "%d %d", &prioridade, &custo) == 2) {
        insereOrdenado(lista, prioridade, custo);
    }
    fclose(f);

    // Grava em saida.txt
    gravaArquivo(lista, "saida.txt");

    // Libera memória
    liberaLista(lista);

    printf("Processamento concluido! Veja o arquivo saida.txt\n");
    return 0;
}
