#include <stdio.h>
int main()
{
 int x,y,max;
 printf("Enter the first number(x)\n");
 scanf("%d",&x);
  printf("Enter the second number(y)\n");
 scanf("%d",&y);
 max=x>y?x:y;
 printf("Larger of %d and %d is %d",x,y,max);
return 0;
}