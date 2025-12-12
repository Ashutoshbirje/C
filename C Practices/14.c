#include <stdio.h>
int main()
{
    int a;
    printf("Enter your number");
    scanf("%d", &a);
    {
        if (a % 2 == 0)
        {
            printf("This number is even\n ");
        }
        else if (a % 2 != 0)
        {
            printf("This number is odd\n ");
        }
    }
    {
        printf("square of number is %d", a * a);
    }
    return 0;
}