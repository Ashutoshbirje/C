//input from user in 2 D array
#include <stdio.h>
int main()
{
    int array[2][4];
        for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)
            {
            printf("Enter element at %d,%d position :",i,j);
            scanf("%d", &array[i][j]);
            }
        printf("\n");
    }
        for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)
            {
            printf("%d ", array[i][j]);
            }
        printf("\n");
    }
    return 0;
}