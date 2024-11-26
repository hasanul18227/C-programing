#include <stdio.h>
//Argument passed and return a value
float TumpaSona(int x,int y){
    return x+y;   
}

int main (){
    float result = TumpaSona(10,20);
    printf("The sum is %.2f",result);

}