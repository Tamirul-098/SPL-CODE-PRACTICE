#include <stdio.h>

int main() {
    char str[2345];
    printf("Enter a word: ");
    gets(str);
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

   
    for (int i = 0; str[i] != '\0'; i++) {
        int found = 0;

       
        for (int k = 0; k < i; k++) {
            if (str[k] == str[i]) {
                found = 1;
                break;
            }
        }

        if (found == 0) {
            int freq = 0;
            
            for (int j = 0; str[j] != '\0'; j++) {
                if (str[j] == str[i]) {
                    freq++;
                }
            }
            printf("%c: %d\n", str[i], freq);
        }
    }

    return 0;
}