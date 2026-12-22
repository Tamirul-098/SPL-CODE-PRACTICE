#include <stdio.h>

int main() {
    char str[1000];
    gets(str);
    int i = 0;
    int count = 0;
    while (str[i] != '\0') {
        count++;
        i++;
    }
    printf("%d", count);

    return 0;
}
