#include<stdio.h>
int main()
{
int a;
printf("Enter the date of birth");
scanf("%d",&a);
switch(a)
{
case 1:
printf("You are smart");
break;
case 2:
printf("You are intelligent");
break;
case 3:
printf("You are lazy");
break;
default:
printf("No match");
}
return 0;
}