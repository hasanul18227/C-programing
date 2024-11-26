#include <stdio.h>
#include <ctype.h>

void removeNonAlphabetsAndSwapCase(char str[]) {
    int i = 0, j = 0;
    char temp;
    while (str[i] != '\0') {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                temp = str[i] + ('a' - 'A');
            } else {
                temp = str[i] - ('a' - 'A');
            }
            str[j++] = temp;
        }
        i++;
    }
    str[j] = '\0';
}

int main() {
    char str[100];
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    removeNonAlphabetsAndSwapCase(str);
    printf("Output: %s\n", str);

    return 0;
}
