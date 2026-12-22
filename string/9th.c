#include <stdio.h>
#include <string.h>

int main() {
    char str[2345];
    gets(str);

    char t;

    int len = strlen(str);
    for (int i = 0; i < len - 1; i++) {
        for (int j = 0; j < len - 1; j++) {

            if (str[j] > str[j + 1]) {
                char t = str[j];
                str[j] = str[j + 1];
                str[j + 1] = t;
            }
        }
    }
    printf("%s", str);
    return 0;
}
