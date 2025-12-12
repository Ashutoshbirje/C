#include<stdio.h>
#include<conio.h>
int main()
{   int a;
    printf("Enter your marks");
    scanf("%d",&a);
    if(a>=90)
    printf("You get A grade\n You are pass");
    else if(a>=70)
    printf("You get B grade\n You are pass");
    else if(a>=50)
    printf("You get C grade\n You are pass");
    else if(a>=40)
    printf("You get D grade\n You are pass");
    else 
    printf("You are fail");
    return 0;
    getch();
}