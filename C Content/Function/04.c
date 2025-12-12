#include <stdio.h>
int main()
{
 int a;
 printf("Enter the value of a \n");
 scanf("%d",&a);
 int*ptr=&a;
 printf("The address of the a is %x\n",ptr);
 printf("The va;ue of the a is %d\n",*ptr);
    
return 0;
}