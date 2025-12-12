//scr shot
#include <stdio.h>
int main()
{
    char str[4]="ASHU";
    printf("Enter the string \n");
    // scanf("%s",str);
    // printf("The string is %s",str);
    int i=0;
  while(str[i]!='\0'){
    printf("%c",str[i]);
    i++;
  }
return 0;
}