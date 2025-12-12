#include <stdio.h>
int main()
{
 char str[9]="ASHUTOSH";//size of string is N+1
 //char *ptr=str
 int i=0;
 while(str[i]!='\0'){
    printf("%c",str[i]);//*ptr
    i++;//*ptr++
 }
  
return 0;
}