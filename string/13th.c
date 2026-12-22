
    
#include <stdio.h>

int main() {
    char str[345];
    printf("Enter a sentence: ");
    
    gets(str);

    int maxCount = 0;
    char maxChar = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        char c1 = str[i];
        if (c1 == ' ')
         continue;
        if (c1 >= 'a' && c1 <= 'z') c1 = c1 - 32;

        int count = 0;
        for (int j = 0; str[j] != '\0'; j++) {
            char c2 = str[j];
            if (c2 >= 'a' && c2 <= 'z') c2 = c2 - 32;

            if (c1 == c2) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            maxChar = c1;
        }
    }

    printf("%c\n", maxChar);
    return 0;
}
 