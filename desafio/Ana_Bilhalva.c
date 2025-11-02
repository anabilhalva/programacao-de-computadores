#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Aluno {
    int matricula;
    char nome[100];
    float nota;
    struct Aluno* proximo;
} Aluno;

Aluno* criarAluno(int matricula, const char* nome, float nota) {
    Aluno* novoAluno = (Aluno*)malloc(sizeof(Aluno));
    if (novoAluno == NULL) {
        printf("Erro: Falha na alocacao de memoria.\n");
        exit(1);
    }
    novoAluno->matricula = matricula;
    strcpy(novoAluno->nome, nome);
    novoAluno->nota = nota;
    novoAluno->proximo = NULL;
    return novoAluno;
}

void inserirAluno(Aluno** lista, Aluno* novoAluno) {
    Aluno* atual = *lista;
    Aluno* anterior = NULL;

    while (atual != NULL && atual->matricula < novoAluno->matricula) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual != NULL && atual->matricula == novoAluno->matricula) {
        printf("Erro: Matricula %d ja existe. Nao foi possivel adicionar o aluno.\n", novoAluno->matricula);
        free(novoAluno);
        return;
    }

    if (anterior == NULL) {
        novoAluno->proximo = *lista;
        *lista = novoAluno;
    } else {
        anterior->proximo = novoAluno;
        novoAluno->proximo = atual;
    }
    printf("Aluno adicionado com sucesso!\n");
}

void removerAluno(Aluno** lista, int matricula) {
    Aluno* atual = *lista;
    Aluno* anterior = NULL;

    while (atual != NULL && atual->matricula != matricula) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        printf("Aluno com matricula %d nao encontrado.\n", matricula);
        return;
    }

    if (anterior == NULL) {
        *lista = atual->proximo;
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    printf("Aluno com matricula %d removido com sucesso.\n", matricula);

    if (*lista == NULL) {
        printf("Lista agora esta vazia.\n");
    }
}

void listarAlunos(Aluno* lista) {
    if (lista == NULL) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    printf("\n--- Lista de Alunos ---\n");
    Aluno* atual = lista;
    while (atual != NULL) {
        printf("Matricula: %d | Nome: %s | Nota: %.1f\n",
               atual->matricula, atual->nome, atual->nota);
        atual = atual->proximo;
    }
    printf("-----------------------\n");
}

void carregarDeArquivo(Aluno** lista, const char* nomeArquivo) {
    FILE* arquivo = fopen(nomeArquivo, "r");
    if (arquivo == NULL) {
        printf("Arquivo de entrada '%s' nao encontrado. Iniciando com lista vazia.\n", nomeArquivo);
        return;
    }

    int matricula;
    char nome[100];
    float nota;

    while (fscanf(arquivo, "%d;%99[^;];%f\n", &matricula, nome, &nota) == 3) {
        if (nome[0] == ' ') {
            memmove(nome, nome + 1, strlen(nome));
        }
        Aluno* novo = criarAluno(matricula, nome, nota);
        inserirAluno(lista, novo);
    }

    fclose(arquivo);
    printf("Dados carregados do arquivo '%s'.\n", nomeArquivo);
}

void salvarEmArquivo(Aluno* lista, const char* nomeArquivo) {
    FILE* arquivo = fopen(nomeArquivo, "w");
    if (arquivo == NULL) {
        printf("Erro ao criar o arquivo de saida '%s'.\n", nomeArquivo);
        return;
    }

    Aluno* atual = lista;
    while (atual != NULL) {
        fprintf(arquivo, "%d;%s;%.1f\n", atual->matricula, atual->nome, atual->nota);
        atual = atual->proximo;
    }

    fclose(arquivo);
    printf("Dados salvos com sucesso no arquivo '%s'.\n", nomeArquivo);
}

int main() {
    Aluno* lista = NULL;
    int opcao, matricula;
    char nome[100];
    float nota;

    carregarDeArquivo(&lista, "entrada.txt");

    do {
        printf("\n--- Menu de Gerenciamento de Alunos ---\n");
        printf("1. Adicionar Aluno\n");
        printf("2. Remover Aluno\n");
        printf("3. Listar Alunos\n");
        printf("4. Sair e Salvar\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar(); // limpa \n do buffer

        switch (opcao) {
            case 1: {
                printf("Digite a matricula: ");
                scanf("%d", &matricula);
                getchar();
                printf("Digite o nome: ");
                fgets(nome, 100, stdin);
                nome[strcspn(nome, "\n")] = 0; // remove \n
                printf("Digite a nota: ");
                scanf("%f", &nota);
                Aluno* novo = criarAluno(matricula, nome, nota);
                inserirAluno(&lista, novo);
                break;
            }
            case 2: {
                printf("Digite a matricula do aluno a ser removido: ");
                scanf("%d", &matricula);
                removerAluno(&lista, matricula);
                break;
            }
            case 3:
                listarAlunos(lista);
                break;
            case 4:
                salvarEmArquivo(lista, "saida.txt");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
    } while (opcao != 4);

    // libera memoria
    Aluno* atual = lista;
    while (atual != NULL) {
        Aluno* temp = atual;
        atual = atual->proximo;
        free(temp);
    }

    printf("Programa encerrado.\n");
    return 0;
}
