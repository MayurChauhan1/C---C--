#include<stdio.h>
#include<string.h>

int Lenfind(char *s){
    int c=0;

    while(*s++)
    c++;

    return c;
}

int main(){
    char s='MAYUR';

    printf("%d",Lenfind(s));

    return 0;
}