#include <stdio.h>
// argument passed but no return value
int Apple (char name[],int age){
    printf("My name is : %s and Age is : %d",name,age);
}

int main (){
    
     Apple("Apple",48);
     return 0;
}
