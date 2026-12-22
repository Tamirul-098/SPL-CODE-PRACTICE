#include <stdio.h>

int main() {
    char str1[100];
    gets(str1);

    int i = 0;
    int n = 0;

    while (str1[i] != '\0') {
        n++;
        i++;
    }

    for (int j= i - 1; j >= 0; j--) {

        printf("%c", str1[j]);
    }
    return 0;
}
