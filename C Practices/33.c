#include<stdio.h>
 int factorial(int num)
 {
    if(num==1||num==0)
    {
        return 1;
    }
    else
    {
        return (num*factorial(num-1));
    }
   
 };
int main()
{   int num;
    printf("Enter the num for calculating factoriial ");
    scanf("%d",& num);
    printf("the factorial of %d is %d",num,factorial(num));
    return 0;
}
