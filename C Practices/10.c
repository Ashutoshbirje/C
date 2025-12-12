#include<stdio.h>
int main()
{int a;
printf("Enter your number");
scanf("%d",&a);
switch(a)
{
case 10:
printf("your number is 10");
break;
case 100:    
printf("your number is 100");
break;
case 1000:
printf("your number is 1000");
break;
default:
printf("your number is not 10,100,1000");
}
return 0;
}