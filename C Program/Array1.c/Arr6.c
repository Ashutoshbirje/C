#include <stdio.h>
int main()
{
    int i = 10, j = 10;
    int arr[i][j];
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
             arr[i][j]=(i==j)?1:0;
             printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}