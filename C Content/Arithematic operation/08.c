#include <stdio.h>
int main()
{
    int a;
    printf("Enter the value of a");
    scanf("%d", &a);
    while (a >= 0)
    {
        printf("%d\n", a);
        // a=a+1;//a++  ---> first printing of num takes plase and then increment takes place
        a--; // a=a-1    ---> first printing of num takes place and then decrement takes place
        //++a ---> first increment takes place and the printing of num takes place
        //--a --->first decrement takes place and the printing of num takes place
    }
    return 0;
}