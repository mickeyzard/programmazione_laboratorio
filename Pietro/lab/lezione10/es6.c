#include <stdlib.h>
#include <stdio.h>

void write(char *argv[], double *arr, int n);

int main(int argc, char *argv[]){
    int n;

    if (argc != 2) {
        printf("Uso: %s nomefile\n", argv[0]);
        return 1;
    }
    
    printf("quanti double vuoi inserire?\n");
    scanf("%d",&n);
    if(n <= 0)
    return 1;

    double *arr = malloc(n * sizeof(double));
    if(arr == NULL){
        printf("allocamento fallito");
        return 1;
    }

    printf("\ninserire %d double:\n", n);
    for(int i=0; i<n; i++){
        scanf("%lf", &arr[i]);
    }
    int c;
    while((c = getchar()) != '\n' && c !=  EOF);

    write(argv, arr, n);


}

void write(char *argv[], double *arr, int n){
    FILE *fw = fopen(argv[1], "w");
    if (fw == NULL) {
        printf("Errore apertura file\n");
        return;
    }

    for(int i=0; i<n; i++){
        fprintf(fw,"%lf\n", arr[i]);
    }

    fclose(fw);

}