// increment and decrement opetrator
// postfix
#include <stdio.h>
int main()
{
    int a = 5;
    printf("a=%d\n", a);//5-->as it is print
    printf("a=%d\n", a++);//5-->print a and then a=a+1
    printf("a=%d\n", a);//6--> print a+1
    printf("a=%d\n", a--);//6-->print a+1 and then a=a-1
    printf("a=%d\n", a);//5-->print a-1
    return 0;
}