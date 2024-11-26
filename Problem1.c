#include <stdio.h>

int main() {
    int sub1,sub2,sub3,totalMark,avarege;
    printf("Enter subject marks:\n",sub1,sub2,sub3);
    scanf("%d %d %d",&sub1,&sub2,&sub3);
    totalMark = sub1+sub2+sub3;
    printf("The toral mark:%d\n",totalMark);
    avarege=totalMark/3;
    printf("The avarege mark:%d\n",avarege);
    if ( 100>=80 )
    {
        printf("CG 4.00");
    }
    else if (79>=60)
    {
        printf("CG 3.00");
    }
    else if (59 >=40)
    {
        printf("CG 2.00");
    }
    else if (39>=0)
    {
        printf("CG 0.00");
    }
    return 0;
}