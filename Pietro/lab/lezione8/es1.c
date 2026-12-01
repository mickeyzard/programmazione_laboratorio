#include <stdlib.h>
#include <stdio.h>


int main(){
    int x = 0;
    int y = 1;

    int *px = &x;
    int *py = &y;
    int *ptemp;

    printf("valore puntato da px: %d \nvalore puntanto da py: %d", *px, *py);
    
    ptemp = px;
    px = py;
    py = ptemp;

    printf("\nvalore puntato da px: %d \nvalore puntanto da py: %d", *px, *py);
}