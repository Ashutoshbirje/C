#include <stdio.h>
int main()
{
    int a;
    printf("enter the age");
    scanf("%d", &a);
    if (a > 18)
        printf("you are able to vote");
    else if (18 > a > 12)
        printf("you are able to vote for kids");
    else
        printf("you are unable to vote");
    return 0;
}
