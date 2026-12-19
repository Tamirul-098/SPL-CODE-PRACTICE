#include <stdio.h>

int main() {
    #include<stdio.h>
int main()
{
     char str[100];
    printf("write a word :");
    gets(str);
   int flag=0;
      int i=1;
      int lenth=strlen(str);

    for(int i=0; i<lenth/2;i++)
      {
          if(str[i]!=str[lenth-1-i]){
            flag=1;
      }}

      if(flag==0){
        printf("pelindrome");
      }
      else{
        printf(" not pelindrome");
      }

      return 0;
}

    
    
    
    return 0;
}
