#include <stdio.h>

int main() {
    char str1[100], str2[12345];
    gets(str1);
    gets(str2);
    int i = 0;
    int j = 0;

    while (str1[i] != '\0') {
        i++;
    }

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    printf("%s", str1);
    return 0;
}
