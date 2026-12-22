#include <stdio.h>

int main() {

    char str[345];
    char word[456];
    printf("Enter a sentence: ");
    gets(str);
    printf("Enter a word: ");

    gets(word);

    int count = 0;
    

    for (int i = 0; str[i] != '\0'; i++) {
        int match = 1;
        for (int j = 0; word[j] != '\0'; j++) {

            if (str[i + j] != word[j]) {
                match = 0;
                break;
            }
        }
        if (match == 1) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
