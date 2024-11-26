#include<stdio.h>
#include<string.h>
int main(){
    char st1[] = "ABX";
    char st2[] = "ABX";
    int store = strcmp(st1,st2);
    printf("%d \n",store);
    char letter ='X';
    printf("%d",letter);
    return 0;
}