#include <stdio.h>

int main() {

    char str[345];

    printf("Enter a sentence: ");
    gets(str);

    for (int i = 0; str[i] != '\0'; i++) {
        int match = 1;
        for (int j = 0; j < i; j++) {

            if (str[j] == str[i]) {
                match = 0;
                break;
            }
        }
        if (match == 1) {
            printf("%c", str[i]);
        }
    }

    return 0;
}
