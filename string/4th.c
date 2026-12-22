#include <stdio.h>

int main() {
    char str[23456];
    gets(str);
    int i = 0;
    int count=0;
    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            count++;
        }
        i++;
    }
    printf("%d", count);
    return 0;
}
