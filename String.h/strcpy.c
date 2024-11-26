#include<stdio.h>
#include<string.h>
int main(){
    char oggy[50] = "Hello this is c";
    char jake[50];
    strcpy(jake,oggy);
    printf("%s",jake);
    return 0;
}