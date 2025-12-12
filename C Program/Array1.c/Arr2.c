#include <stdio.h>
int main()
{
    int i = 0;
    int A[10], value, Total=0;
    printf("Enter the 10 natural number\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &value);
        // scanf("%d",&A[i]);
        A[i] = value;
    }
    for (int i = 0; i < 10; i++)
    {
        Total = Total + A[i] * A[i];
    }
    printf("\n");
    for (int i = 0; i < 10; i++)
    {
        printf("A[%2d] = %2d \n", i, A[i]);
    }
    printf("TOTAL = %d", Total);
    return 0;
}
