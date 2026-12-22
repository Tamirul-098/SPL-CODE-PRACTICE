#include <stdio.h>

int main() {
    char str[345];
    char ch;
    printf("Enter a sentence: ");
    gets(str);
    printf("Enter a word: ");
    scanf("%c", &ch);

    int count = 0;
    if (ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }

        if (str[i] == ch) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
