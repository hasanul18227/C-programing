#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("You entered: %s", str);


    return 0;
}