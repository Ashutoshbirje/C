#include<stdio.h>
int main()
{   
    int a,b;
    printf("Enter the first number=");
    scanf("%d",&a);
    printf("Enter the second number=");
    scanf("%d",&b);
    printf("the summation of numbers is %d\n",a+b);
    printf("the subtraction of numbers is %d\n",a-b);
    printf("the multiplication of numbers is %d\n",a*b);
    printf("the division of numbers is %.6f",(float)a/b);
    return 0;
}