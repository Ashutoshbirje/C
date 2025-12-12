
#include <stdio.h>
#include <conio.h>
int main()
{
    int a, i = 0;
    printf("Enter the number");
    scanf("%d", &a);
    do
    {   i = i + 1;
        printf("%d\n", i * a);
    } while (i < 10);
    return 0;
}

