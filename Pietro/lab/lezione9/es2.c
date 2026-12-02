#include <stdlib.h>
#include <stdio.h>
#define max 100

int equal(char *s, char *t);

int main(){
    char s[] = "ciao come va";
    char t[] = "ciao come vaaaa";

    int eq = equal(s, t);
    printf("%d",eq);
}

int equal(char *s, char *t){
    if(s == NULL || t == NULL)
        return 0;
    int i=0;
    for(i; s[i] != '\0' && t[i] != '\0'; i++){
        if(s[i] != t[i])
            return 0;
    }
    return s[i] == t[i];
}