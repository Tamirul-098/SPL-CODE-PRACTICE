#include <stdio.h>

int main() {
    char str[2345];
    printf("Enter a word: ");
   gets(str);
    // 1. Lowercase-e niye jaoya
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

    // 2. Prottek letter-er jonno (first-appearance order)
    for (int i = 0; str[i] != '\0'; i++) {
        int already_printed = 0;

        // Age ei letter-ta print hoyeche kina check
        for (int k = 0; k < i; k++) {
            if (str[k] == str[i]) {
                already_printed = 1;
                break;
            }
        }

        if (already_printed == 0) {
            int freq = 0;
            // Shob jaygay koybar ache gona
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