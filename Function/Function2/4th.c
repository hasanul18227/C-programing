#include <stdio.h>
//Function with no argument but return value
int generateRandomNumber();

int main() {
    int randomNum;
    randomNum = generateRandomNumber();
    printf("Generated random number : %d\n",randomNum);

    return 0;
}

int generateRandomNumber(){
    return 42;
}