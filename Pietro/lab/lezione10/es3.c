#include <stdlib.h>
#include <stdio.h>

void bubble(double *v, int n);

int main(){
    int n;
    int m;
    printf("BUBBLE SORT CON DOUBLE\n\n");
    printf("inserire lunghezza array: ");
    scanf("%d", &n);
    
    double *v = malloc(n * sizeof(double));
    if(v == NULL){
        printf("allocamento fallito");
        return 1;
    }

    printf("\ninserire %d double:\n", n);
    for(int i=0; i<n; i++){
        scanf("%lf", &v[i]);
    }
    int c;
    while((c = getchar()) != '\n' && c !=  EOF);

    bubble(v, n);
    
    printf("\narray ordinato:\n");
    for(int i=0; i<n; i++)
        printf("%lf ", v[i]);

    printf("\nquanti elementi vuoi aggiungere?\n");
    scanf("%d",&m);

    double *temp = realloc(v, (n)*sizeof(double));
    if(temp == NULL){
        printf("riallocamento fallito");
        return 1;
    }
    v = temp;

    printf("\ninserire %d double:\n", m);
    for(int i=n; i<n+m; i++){
        scanf("%lf", &v[i]);
    }
    while((c = getchar()) != '\n' && c !=  EOF);

    bubble(v, n+m);

    printf("\narray ordinato:\n");
    for(int i=0; i<n+m; i++)
        printf("%lf ", v[i]);

}

void bubble(double *v, int n){
    int scambio = 1;
    double temp = 0;

    while (scambio == 1){
        scambio = 0;
        for (int i=0; i<n-1; i++ )
            if (v[i]>v[i+1]){
                temp = v[i];
                v[i] = v[i+1];
                v[i+1] = temp;
                scambio = 1;
            }
	}
}