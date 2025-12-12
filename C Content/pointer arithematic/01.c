#include <stdio.h>
int main()
{
 char c=56;
 char*ptr=&c;
 printf("The value of ptr is %d\n",ptr);
 ptr=ptr+1;
 printf("The value of ptr is %d\n",ptr);
return 0;
}