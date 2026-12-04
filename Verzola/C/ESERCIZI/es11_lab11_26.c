#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

typedef struct {
	char *parole[MAX];
	int lunghezza;
} ArrayParole;

int inserisci(ArrayParole *a, char *stringa){
	if (a->lunghezza >= MAX){
		return -1;
	}
	a->parole[a->lunghezza] = malloc(strlen(stringa)+1);
	
	if (a->parole[a->lunghezza] == NULL) {
		return -1;
	}

	strcpy(a->parole[a->lunghezza], stringa);
	a->lunghezza++;
	return a->lunghezza;
}

int rimuovi(ArrayParole *a){
	if (a == NULL || a->lunghezza == 0){
		return -1;
	}
	free(a->parole[a->lunghezza-1]);
	a->parole[a->lunghezza-1] = NULL;
	a->lunghezza--;
	
	return a->lunghezza;
}

int unisci(ArrayParole *a1, ArrayParole *a2, ArrayParole *a3){
	if (a1 == NULL || a2 == NULL || a3 == NULL){
		return -1;
	}
	
	if (a1->lunghezza + a2->lunghezza > MAX){
		return -1	;
	}

	a3->lunghezza = 0;

	for (int i = 0; i < a1->lunghezza; i++){
		if (inserisci(a3, a1->parole[i]) == -1){
			goto errore;
		}
	}
	
	for (int i = 0; i < a2->lunghezza; i++){
		if (inserisci(a3, a2->parole[i]) == -1){
			goto errore;
		}		
	}
	return 0;
	
	errore:
		while (a3->lunghezza > 0){
			free(a3->parole[a3->lunghezza-1]);
			a3->parole[a3->lunghezza-1] = NULL;
	  		a3->lunghezza--;
		}
	return -1;
}

void cancella(ArrayParole *a){
	if(a == NULL){
		return;	
	}
		
	for (int i = 0; i < a->lunghezza; i++){
		free(a->parole[i]);
		a->parole[i] == NULL;
	}
	a->lunghezza = 0;

}

void ribalta(ArrayParole *a, int inizio, int fine){
	if (a == NULL || inizio>=fine){
		return;	
	}
		char *temp;
	temp = a->parole[inizio];
	a->parole[inizio] = a->parole[fine];
	a->parole[fine] = temp;

	ribalta(a, inizio + 1, fine + 1);
}

void stampa(ArrayParole *a){
	if(a == NULL){
		return;
	}
	
	printf("Array (lunghezza->: %d) ", a->lunghezza);
	for (int i = 0; i < a->lunghezza; i++){
		printf("%s ", a->parole[i]);
	}
	
	printf("\n");
}

int main (){
	ArrayParole a1 = {0};
	ArrayParole a2 = {0};
	ArrayParole a3 = {0};
	
	inserisci(&a1, "Ciao");
	inserisci(&a1, "caro");
	inserisci(&a1, "Mondo");

	inserisci(&a2, "Buongiorno");
	inserisci(&a2, "amico");
	inserisci(&a2, "mio");

	printf("array iniziali: \n");
	stampa(&a1);
	stampa(&a2);

	printf("\nUnione:\n");
	
	if(unisci(&a1, &a2, &a3) == 0){
		stampa(&a3);
	} else {
		printf("errore durante l'unione");
	}
	
	printf("\nRimozione:\n");
	rimuovi(&a1);
	stampa(&a1);
	
	printf("\ncancellazione:\n");
	
	cancella(&a1);
	cancella(&a2);
	cancella(&a3);

	stampa(&a1);
	stampa(&a2);
	stampa(&a3);
	
	return 0;
}
