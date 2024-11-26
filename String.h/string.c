// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>
int main() {
    /*char name;
    scanf("%c",&name);
    printf("%c",name);
    */
    /*char hiji[50] ;
    scanf("%s",&hiji);
    printf("%s",hiji);
    */
    /*char hoke[4] = "ABC\0";
    char hoke[4] ={'A','B','C'};
    printf("%s",hoke);
    */
    
    /*char str[]="hello my name is sohan";
    int i=0;
    int lenght=0; 
    while(str[i] != '\0'){
        lenght++;
        printf("%c",str[i++]);
    }
    printf("\nLength is: %d ",lenght);
    */
    /*
    char fullname[50];
    fgets(fullname,sizeof(fullname),stdin);
    printf("My name is: %s",fullname);
    */
    
    //string.h> strlen(),strcpy)(),strcmp(),strcat()
    
    char soga[50] = "Hello this is c";
    int len = strlen(soga);
    //printf("The length of the string is: %d",len);
    char soga2[50];
    /*strcpy(soga2,soga);
    printf("%s",soga2);
    */
    /*char fname[] = "Hasanul ";
    char lname[] = "Islam";
    strcat(fname,lname);
    printf("%s",fname);
    //puts(fname);
    */
    
    char st1[] = "ABX";
    char st2[] = "ABX";
    int store = strcmp(st1,st2);
    printf("%d \n",store);
    
    char letter ='X';
    printf("%d",letter);
    
    return 0;
}