#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int x, y;
    struct Node *next;
} Node;

Node* createNode(int x, int y){
    Node* newNode = (Node*) malloc(sizeof(Node));

    if(newNode == NULL){
        printf("Erro de alocacao.\n");
        exit(1);
    }
    newNode-> x = x;
    newNode-> y = y;
    newNode->next = NULL;
    return newNode;
}

void insertEnd(Node **head, int x, int y){
    Node *newNode = createNode(x,y);
    if(*head == NULL){
        *head = newNode;
    } else{
        Node *temp = *head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void printList(FILE *out, Node *head, char *label){
    fprintf(out, "%s\n", label);
    Node *temp = head;
    while(temp != NULL){
        fprintf(out, "%d %d\n", temp->x, temp->y);
        temp = temp->next;
    }
}
int main(){
    FILE *in = fopen("entrada.txt", "r");
    FILE *out = fopen("saida.txt", "w");

    if(in == NULL){
        printf("Erro ao abrir entrada.txt\n");
        return 1;
    }
    if(out == NULL){
        printf("Erro ao abrir saida.txt\n");
        return 1;
    }
    Node *Q1 = NULL, *Q2 = NULL, *Q3 = NULL, *Q4 = NULL;

    int x, y;
    while (fscanf(in, "%d %d", &x, &y) == 2){
        if(x>0 && y>0)
            insertEnd(&Q1, x, y);
        else if(x<0 && y>0)
            insertEnd(&Q2, x, y);
        else if(x<0 && y<0)
            insertEnd(&Q3, x, y);
        else if(x>0 && y<0)
            insertEnd(&Q4, x, y);
    }
    
    printList(out, Q1, "Q1");
    printList(out, Q2, "Q2");
    printList(out, Q3, "Q3");
    printList(out, Q4, "Q4");

    fclose(in);
    fclose(out);

    return 0;
    
}