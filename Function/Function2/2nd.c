#include <stdio.h>
//Function with argument and no return value
void printSquare(int num);

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    
    printSquare(number);

    return 0;
}

void printSquare(int num){
    printf("The square of %d is :%d\n",num ,num * num);
}