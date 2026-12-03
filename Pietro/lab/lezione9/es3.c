#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int palindroma(char *s, char *t, int max);
int reverse(char *s, char *t, int max);
int equal(char *s, char *t, int max);

int main(){
    char s[] = "ciao";
    int max = strlen(s) + 1;
    char t[max];

    printf("stringa: %s", s);

    if(palindroma(s, t, max))
        printf("\nla stringa e' palindroma");
    else
        printf("\nla stringa non e' palindroma");
}

int palindroma(char *s, char *t, int max){
    if(!reverse(s, t, max))
        return 0;

    printf("\nreverse: %s", t);
    
    return equal(s, t, max);

}

int reverse(char *s, char *t, int max){
    if(s == NULL)
        return 0;
    
    int j = max -2;
    int i = 0;

    for(i; i<max-1; i++){
        t[i] = s[j];
        j--;
    }
    t[i] = '\0';
    
    return 1;
}

int equal(char *s, char *t, int max){
    for(int i=0; i<max-1; i++){
        if(s[i] != t[i])
            return 0;
    }
    return 1;
}