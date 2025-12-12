//multiplication table
#include <stdio.h>
#include <conio.h>
int main()
{
    int i, a;
    printf("Enter your number");
    scanf("%d", &a);
    i = 1;
    while (i <= 10)
    {
        printf(" %d X %d =%d\n", a,i,i * a);
        i++;
    }
    getch();
    return 0;
}
