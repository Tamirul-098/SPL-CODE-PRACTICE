#include <stdio.h>

    int main() {

        char str[23456];
        gets(str);
        int i = 0;
        int sum=0;
    
        while (str[i] != '\0') {
            if (str[i] >= '0'&& str[i] <= '9') {
                sum=sum+str[i]-'0';
                
            }
            i++;
        }
        printf("%d", sum);
        return 0;
    }
