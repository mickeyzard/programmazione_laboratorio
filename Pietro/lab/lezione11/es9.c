#include <stdlib.h>
#include <stdio.h>

typedef struct node{
    int data;
    struct node *next;
} node;

typedef struct linkedlist{
    node *head;
    int size;
} linkedlist;

linkedlist *initlinkedlist(){

    linkedlist *list = malloc(sizeof(linkedlist));
    if(list == NULL){
        printf("errore allocazione");
        return NULL;
    }

    list -> head = NULL;
    list -> size = 0;

    return list;
}

int addInTesta(linkedlist *list, int value){

    if(list == NULL)
        return -1;
    
    node *newnode = malloc(sizeof(node));
    if(newnode == NULL)
        return -1;

    newnode -> data = value;

    newnode -> next = list -> head;

    list -> head = newnode;

    list -> size++;

    return 0;
}

int addInCoda(linkedlist *list, int value){

    if(list == NULL)
        return -1;

    node *newnode = malloc(sizeof(node));
    if(newnode == NULL)
        return -1;

    newnode -> data = value;
    newnode -> next = NULL;

    if(list -> head == NULL){
        list -> head = newnode;
    }else{
        node *current = list -> head;

        while(current -> next != NULL){
            current = current -> next;
        }
        
        current -> next = newnode;        
    }
    list -> size++;
    return 0;
}

int rmInTesta(linkedlist *list){

    if(list == NULL || list -> head == NULL)
        return -1;

    node *current = list -> head;
    list -> head = current -> next;
    free(current);
    
    list -> size--;

    return 0;
}

int rmInCoda(linkedlist *list){

    if(list == NULL || list -> head == NULL)
        return -1;

    if(list -> head -> next == NULL){
        free(list -> head);
        list -> head = NULL;
    }else{
        node *current = list -> head;

        while(current -> next -> next != NULL){
            current = current -> next;
        }

        free(current -> next);
        current -> next = NULL;
    }

    list -> size--;
    return 0;
}

int printlist(linkedlist *list){

    if(list == NULL)
        return -1;

    printf("head -> ");
    if(list -> size != 0){
        node *current = list -> head;

        while(current != NULL){
            printf("%d -> ", current -> data);
            current = current -> next;
        }
    }
    printf("NULL\n");
    return 0;
}

void freelist(linkedlist *list){
    
    if(list == NULL)
        return;
    
    node *current = list -> head;

    while(current != NULL){
        node *temp = current;
        current = current -> next;
        free(temp);
    }

    free(list);
}

int main(){

    linkedlist *list = initlinkedlist();
    if(list == NULL)
        return 1;

    printf("add in coda 1 2 3:\n");
    if(addInCoda(list, 1) == -1)
        printf("Errore inserimento\n");
    if(addInCoda(list, 2) == -1)
        printf("Errore inserimento\n");
    if(addInCoda(list, 3) == -1)
        printf("Errore inserimento\n");
    printlist(list);

    printf("\n\nadd in testa 4 5:\n");
    if(addInTesta(list, 4) == -1)
        printf("Errore inserimento\n");
    if(addInTesta(list, 5) == -1)
        printf("Errore inserimento\n");
    printlist(list);

    printf("\n\nrimuovi in coda:\n");
    if(rmInCoda(list) == -1)
        printf("Errore nella rimozione\n");
    printlist(list);

    printf("\n\nrimuovi in testa:\n");
    if(rmInTesta(list) == -1)
        printf("Errore nella rimozione\n");
    printlist(list);

    freelist(list);
    list = NULL;
    
    return 0;
}