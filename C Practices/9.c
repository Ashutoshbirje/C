#include <stdio.h>
int main()
{
    int a;
    printf("Enter your age");
    scanf("%d", &a);
    switch (a)
    {
    case 2:
        printf("your age is 2");
        break;
    case 3:
        printf("your age is 3");
        break;
    case 4:
        printf("your age is 4");
        break;
    default:
        printf("age is not 2,3,4");
    }
    return 0;
}
