/*#include<stdio.h>
void main (){
    int my_frind_age[]={22,32,76,67,47};
    printf("My frind age is:%d\n",my_frind_age[0]);
    my_frind_age[3]=40;
    my_frind_age[4]=70;
    printf("My frind age is:%d\nMy frind age is:%d\n",my_frind_age[3],my_frind_age[4]);

}*/

/*#include<stdio.h>
void main (){
    int marks[]={80,83,75,90,63,79};
    for(int i=0;i<5;i++)
    {
        printf("The student mark is:%d\n",marks[i]);
    }
}
*/

/*#include<stdio.h>
void main (){
    int marks[]={80,83,75,90,63,79};
    int length=sizeof(marks)/sizeof(marks[0]);
    for(int i=0;i<length;i++){
        printf("The mark is:%d\n",marks[i]);
    }
}
*/
/*#include<stdio.h>
void main (){
    
    
    int marks[]={80,83,75,90,63,80};
    
    int lowest_mark = marks[0];
    
    int length=sizeof(marks)/sizeof(marks[0]);
    for(int i=0;i<length;i++){
        if(marks[i] < lowest_mark) {
            lowest_mark = marks[i];
        }
    }        
     printf("Lowest mark is:%d\n",lowest_mark);
    
     
}*/
/*#include<stdio.h>
void main (){
    
    
    int marks[]={80,83,75,90,63,80};
    
    int lowest_mark = marks[0];
    
    int length=sizeof(marks)/sizeof(marks[0]);
    for(int i=0;i<length;i++){
        if(marks[i] < lowest_mark) {
            lowest_mark = marks[i];
        }
    }        
     printf("The hight mark:%d\n",lowest_mark);
    
     
}*/
#include<stdio.h>
void main (){
    
    int sum;
    float avg;
    int marks[]={80,83,75,90,63,80};
    
    
    
    int length=sizeof(marks)/sizeof(marks[0]);
    for(int i=0;i<length;i++){
        sum=sum+marks[i];
        }
     avg=sum/length;     
     printf("Total marks:%d\n",sum);
     printf("Avarage marks:%.2f\n",avg);
    
     
}