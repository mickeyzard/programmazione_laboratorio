#include <stdlib.h>
#include <stdio.h>
#define max 100

void clean(const char *arrx, char *arry, char c);

int main(){
    char arrx[] = {"ciao ragazzi come va oggi"};
    char arry[max];
    char c = 'a';

    printf("stringa inziale:\n%s\n", arrx);
    clean(arrx, arry, c);
    printf("stringa pulita:\n%s\n",arry);

}

void clean(const char *arrx, char *arry, char c){
    int j = 0;
    for(int i=0; arrx[i] != '\0'; i++){
        if(arrx[i] != c){
            arry[j] = arrx[i];
            j++;
        }
    }
    arry[j] = '\0';
}