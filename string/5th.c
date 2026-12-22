#include <stdio.h>
int main() {

    char str[23456];
    gets(str);
    int i = 0;
    int count = 1;
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            count++;
        }
        i++;
    }
    printf("%d", count);
    return 0;
}
