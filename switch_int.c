#include<stdio.h>
int main (){
    int day;
    printf("Enter date:",day);
    scanf("%d",&day);
    switch (day)
    {
    case 1:
    printf("Saterday");  
        break;
    case 2:
    printf("Sunday");
    break;
    case 3:
    printf("Monday");
    break;
    case 4:
    printf("Tuseday");
    break;
    case 5:
    printf("Wednesday");
    break;
    case 6:
    printf("Thusday"); 
    break;   
    default:
    printf("Not match");
        break;
    }
}