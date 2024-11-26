#include<stdio.h>
#include<string.h>
int main(){
    char fname[] = "Hasanul ";
    char lname[] = "Islam";
    strcat(fname,lname);
    printf("%s",fname);
    return 0;
}