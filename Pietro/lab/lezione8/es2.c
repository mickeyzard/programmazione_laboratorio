#include <stdlib.h>
#include <stdio.h>


int main(){
    char x[] = "ciao come va";
    char y[] = "tutto bene grazie";

    char *px = x;
    char *py = y;
    char *ptemp;

    printf("stringa puntata da px: %s \nstringa puntanta da py: %s", px, py);
    
    ptemp = px;
    px = py;
    py = ptemp;

    printf("\nstringa puntata da px: %s \nstringa puntanta da py: %s", px, py);
} 