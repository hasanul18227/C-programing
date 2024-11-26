#include <stdio.h>
//Function with argument and return value
int calculateSquare(int num);

int main() {
    int number,result;
    printf("Enter a number: ");
    scanf("%d",&number);
    result = calculateSquare(number);
    printf("The square of %d is :%d",number, result);

    return 0;
}

int calculateSquare(int num){
    return num * num;
}