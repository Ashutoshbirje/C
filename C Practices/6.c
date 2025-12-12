#include<stdio.h>
#include<conio.h>
int main()
{int age;
 printf("Enter your age=");
 scanf("%d",&age);
 printf("You are entered %d as age\n",age);
if(age>=18)
{printf("You are able to vote");}
else if(age>=12)
{printf("You are able to vote for kids");}
else 
{printf("You are unable to vote");}
return 0;
getch();
}