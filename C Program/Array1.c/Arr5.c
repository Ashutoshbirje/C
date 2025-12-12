//print with specific pattern
#include <stdio.h>
int main()
{
    int arr[5][5];
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            arr[i][j] = (i + 1) * (j + 1);
        }
    }
        for (int i = 0; i < 5; i++)
        {

            for (int j = 0; j < 5; j++)
            {

                printf("%2d ", arr[i][j]);
            }
            printf("\n");
        }
 
    return 0;
}