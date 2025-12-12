// increment and decrement opetrator
// prefix
#include <stdio.h>
int main()
{
    int a = 5;
    printf("a=%d\n", a);//5-->as it is print
    printf("a=%d\n", ++a);//6-->a=a+1
    printf("a=%d\n", a);//6--> print a
    printf("a=%d\n", --a);//5-->a=a-1
    printf("a=%d\n", a);//5-->print a

    return 0;
}