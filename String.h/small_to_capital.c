#include <stdio.h>

void toUpperCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        }
    }
}

int main() {
    char str[100];
    printf("Enter a word: ");
    scanf("%s", str);
    toUpperCase(str);
    printf("Uppercase: %s\n", str);

    return 0;
}
