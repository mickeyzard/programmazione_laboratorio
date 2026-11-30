#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct nodo{
	int valore;
	struct nodo *next;

} Nodo;
Nodo *lista = NULL;

int inserisciInTesta(int valore){
Nodo *nuovo;
nuovo = malloc(sizeof(Nodo));
if (nuovo == NULL){
	return -1;	
}
nuovo->valore = valore;
nuovo->next = lista;
lista = nuovo;
return valore;

}

int inserisciInCoda(int valore){
Nodo *nuovo;
nuovo = malloc(sizeof(Nodo));
if (nuovo == NULL){
	return -1;	
}
nuovo->valore = valore;
nuovo->next = NULL;
if (lista == NULL){
	lista = nuovo;
	return valore;
}
Nodo *temp = lista;
while (temp->next != NULL){
	temp = temp->next;
}
temp->next = nuovo;
return valore;

}

int rimuoviInTesta(){
if (lista == NULL){
	return -1;

}
Nodo *temp =lista;
int valore = temp->valore;
lista = lista->next;
free(temp);
return valore;

}

int rimuoviInCoda(){
if (lista == NULL){
	return -1;

}
if (lista->next == NULL){
	int valore = lista->valore;
	free(lista);
	lista = NULL;
	return valore;
}
Nodo *temp =lista;
Nodo *prec = NULL;
while(temp->next != NULL){
	prec = temp;
	temp = temp->next;
}
int valore = temp->valore;
prec->next = NULL;
free(temp);
return valore;
}

void cancella(){
Nodo *temp;
Nodo *succ;
	while (lista != NULL){
		succ = lista->next;
		free(lista);
		lista = succ;
	}
}
void stampa(){
Nodo *temp = lista;
	while(temp != NULL){
		printf("%d -> ",temp->valore);
		temp = temp->next;
	}
	printf("NULL\n");
}
int main(){
	inserisciInTesta(20);
	inserisciInTesta(30);
	inserisciInCoda(99);
	stampa();
	cancella();
	inserisciInCoda(45);
	inserisciInCoda(46);
	inserisciInTesta(1);
	stampa();
	rimuoviInCoda();
	rimuoviInTesta();
	stampa();
	cancella();
	return 0;
}
