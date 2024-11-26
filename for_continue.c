#include<stdio.h>
int main (){
    
    /*for( int i=0;i<=50;i++){
    if (i<20){
        continue;    
    }
    printf("Hi bby %d\n",i);
    }*/

    for(int i=0;i <=50;i++)
    {
        if( i>=5 && i<=20 ){
        continue;
        }
        printf("Hi bby %d\n",i);
    }

    return 0;
} 
