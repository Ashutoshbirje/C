#include <stdio.h>
#include <ctype.h>
int main()
{
 char a;
 printf("Enter the alphabet : ");
 a=getchar();
 char c;
 if(islower(a)){
    c=toupper(a);
    putchar(c);
 }
 else{
    putchar(tolower(a));
 }
    
return 0;
}