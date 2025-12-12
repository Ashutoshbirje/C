#include <stdio.h>
int strle(char *str){
 char *ptr=str;
 int len=0;
 while(*ptr!='\0'){
    len++;
    ptr++;
 }
 return len;
}
int main()
{
 char str[]="ASHU";
 int a=strle(str);
 printf("The length of string is %d\n",a);
 return 0;
}