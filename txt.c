#include<stdio.h>
int main(){

    FILE *file;       //*j
    //file = fopen("testFile.txt", "w");   //j=&i;

    //create a file 
    file = fopen("projectclassFileTest.txt", "w");
    fclose(file);

    //write something in this file
    file = fopen("projectclassFileTest.txt", "w");
    fprintf(file, "This is our first text.");
    fclose(file);
    
    //add something with the exsting text
    file = fopen("projectclassFileTest.txt", "a");
    fprintf(file, "\nIn this file ,we want to add something...");
    fclose(file);

    file = fopen("projectclassFileTest.txt", "a");
    fprintf(file, "\nSo,that is the last text in this file");
    fclose(file);

    //read text from the file
    file = fopen("projectclassFileTest.txt", "r");
    char text[100];

  //    fgets(text,100,file);;c//  printf("%s",text);

  while(fgets(text,100,file)){
    printf("%s",text);
  }
  fclose(file);

  file = fopen("projectclassFileTest.txt", "a");
  fprintf(file, "\nNothing to add here..");

  file = fopen("projectclassFileTest.txt", "a");
  



    return 0;
}