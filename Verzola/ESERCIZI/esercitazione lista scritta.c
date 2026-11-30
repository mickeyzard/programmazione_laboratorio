#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct nodo{
	int valore;
	struct nodo *next;
} Nodo;
Nodo *lista = NULL;

int inserisciInTesta(int valore){
Nodo *nuovo = malloc(sizeof(Nodo));
if (nuovo == NULL){
	return -1;
}
nuovo->valore = valore;
nuovo->next = lista;
lista = nuovo;
return valore;
}

int inserisciInCoda(int valore){
Nodo *nuovo = malloc(sizeof(Nodo));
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

// es 10.3 stampa 
void stampa(){
Nodo *temp = lista;
while (temp != NULL){
	printf("%d -> ", temp->valore);
	temp = temp->next;
}
printf("NULL\n");
}

void cancella(){
	Nodo *succ;
	while(lista != NULL){
	succ = lista->next;
	free(lista);
	lista = succ;
	}

}
int rimuoviInTesta(){
	if(lista == NULL){
		return -1;
	}
	Nodo *temp = lista;
	int valore = temp->valore;
	lista = lista->next;
	free(temp);
	return valore;
}

int rimuoviInCoda(){
if(lista == NULL){
		return -1;
	}
if(lista->next == NULL){
		int valore = lista->valore;
		free(lista);
		lista = NULL;
		return valore;
	}
Nodo *temp = lista;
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

//es 10.1

//salvare su un file la lista
int salva(Nodo *testa, char *nomefile){
FILE *fp = fopen(nomefile, "w");
if (fp == NULL){
	return -1;
	}
Nodo*temp = testa;
	while(temp != NULL){
		fprintf(fp, "%d\n",temp->valore);
		temp = temp -> next;
	}
fclose(fp);
return 0;
}

//es 10.2
//caricare un file, leggere e inserire ogni valore nella lista in testa
int carica(char *nomefile){
FILE *fp = fopen(nomefile, "r");

if (fp == NULL){
	return -1;
	}
int valore;
while(fscanf(fp, "%d", &valore) == 1){
	inserisciInTesta(valore);
	
	}
fclose(fp);
return 0;
}


//es 10.4
// rimuovere un nodo conoscendo il suo valore
int rimuovi(int valore){
	Nodo *temp = lista;
	Nodo *prec = NULL;

	while(temp != NULL && temp->valore != valore){
		prec = temp;
		temp = temp->next;
	}
	if (temp == NULL){
		return -1;
	}

	valore = temp->valore;

	if (prec == NULL){
		lista = lista->next;
	} else {
		prec->next = temp->next;

	}
	free(temp);
	return valore;
}

//es 10.5
//stampa ricorsiva: stampare gli elementi della lista in ordine inverso usandop ricorsione
void stampaRicorsiva(Nodo *temp){
if(temp == NULL){
	return;
}
stampaRicorsiva(temp->next);
printf("%d -> ", temp->valore);
}

//es 10.6
//Menu nel main che ci permetta di scegliere tra le 10 operazioni
int main(int argc, char *argv[]){
	int scelta = -1;
	int n;
	char nomefile[100];
	while(scelta != 0){
    printf("\n--- MENU LISTA ---\n");
    printf("1. Inserisci in testa\n");
    printf("2. Rimuovi dalla testa\n");
    printf("3. Inserisci in coda\n");
    printf("4. Rimuovi dalla coda\n");
    printf("5. Rimuovi elemento\n");
    printf("6. Carica da file\n");
    printf("7. Salva su file\n");
    printf("8. Stampa lista\n");
    printf("9. Stampa inversa\n");
    printf("10. Cancella lista\n");
    printf("0. Esci\n");
	
	printf("\nScelta: ");
	scanf("%d", &scelta);
		switch(scelta){
			case 1:
				printf("inserisci un numero: ");
				scanf("%d", &n);
				inserisciInTesta(n);
				break;
			case 2:
				printf("rimosso valore in testa\n");
				rimuoviInTesta();
				break;
			case 3:
				printf("inserisci un numero: ");
				scanf("%d", &n);
				inserisciInCoda(n);
				break;
			case 4:
				printf("rimosso valore in coda\n");
				rimuoviInCoda();
				break;
			case 5:
				printf("inserisci un numero: ");
				scanf("%d", &n);
				rimuovi(n);
				printf("rimosso correttamente");
				break;
			case 6:
				printf("Nome del file: ");
				scanf("%99s", nomefile);
				
				if(carica(nomefile) == -1){
					printf("Errore nel salvataggio del file\n");				
				} else {
					printf("Lista caricata correttamente");
				}
				break;
			case 7:
				printf("Nome del file: ");
				scanf("%99s", nomefile);
				
				if(salva(lista, nomefile) == -1){
					printf("Errore nel salvataggio del file\n");				
				} else {
					printf("Lista salvata correttamente");
				}
				break;
			case 8:
				stampa();
				break;
			case 9:
				stampaRicorsiva(lista);
		        printf("NULL\n");
				break;
			case 10:
				cancella();
				printf("lista cancellata\n");
				break;
			case 0:
				printf("\nprogramma terminato\n");
				break;
			default:
				printf("\nscelta non valida\n");
		}
	}
	return 0;
}
