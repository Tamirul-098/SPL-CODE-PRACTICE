#include <stdio.h>

int main() {
    // printf("Hello World! If it works, don't touch it.");
    char str[2345];
    printf("Enter your word :");
    gets(str);
    char str2[27];
    for (int i = 0; i < 26; i++) {
        str2[i] = 'a' + i;
    }
    str2[26] = '\0';
    for (int i = 0; str[i] != '\0'; i++) {

        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }
    printf(" missing word :");
    for (int i = 0; str2[i] != '\0'; i++) {
        int found = 0;
        for (int j = 0; str[j] != '\0'; j++) {
            if (str2[i] == str[j]) {
                found = 1;
            }
        }

        if (found == 0) {
            printf("%c", str2[i]);
        }
    }
    return 0;
}
