#include <stdio.h>

int main() {
   
    char str[345];
    printf("Enter a sentence: ");
    //gets(str);
   // printf("Enter a word: ");

    gets(word);

    int count = 0;
    

    for (int i = 0; str[i] != '\0'; i++) {
        int found = 1;
        for (int j = 0;str[j] != '\0'; j++) {

            if (str[i]==(str[i]>='a'|| str[i]<='z')) {
                found = 0;
                break;
            }
        }
        if (found == 1) {
            count++;
        }

        printf("%c  :%d" ,str [i],count);
    }
    return 0;

}
