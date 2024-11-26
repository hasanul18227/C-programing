#include <stdio.h>

void toUpperCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        }
    }
}

void toLowerCase(char str2[100]){
    for(int i=0; str2[i] != '\0';i++){
        if (str2[i] >= 'A' && str2[i] <='Z'){
            str2[i]=str2[i]+('a' - 'A');
        }
    }
}

int main() {
    char str[100];
    printf("Enter a word: ");
    scanf("%s", str);
    toUpperCase(str);
    printf("Uppercase: %s\n", str);
    toLowerCase(str);
    printf("Lowercase: %s\n", str);
    return 0;
}
