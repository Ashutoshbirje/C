#include <stdio.h>
int main()
{
    int array[2][4] = {{12, 23, 43, 54}, {22, 34, 45, 78}}; 
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)
            printf("the value of %d,%d in array is %d\n", i, j, array[i][j]);
    }
      for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)
        printf("%d  ",array[i][j]);
        printf("\n");
    }
    return 0;
}
