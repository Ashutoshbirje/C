//(,)use as seperator and operator
#include <stdio.h>
int main()
{
 int a,b,c,d;
//  a=(2,3,4);
//  b=2,3,4;
//  printf("%d,%d",a,b);
d=(a=1,b=2,c=3,a+b+c);
printf("Result=%d\n",d);//-->left to right operation 
return 0;
}