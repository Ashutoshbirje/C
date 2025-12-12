#include <stdio.h>
void arrayrev(int arr[])
{
    int temp, i;
    for (int i = 0; i < 9; i++)
    {
        if (i < 9 / 2)
        {
            temp = arr[i];
            arr[i] = arr[8 - i];
            arr[8 - i] = temp;
            // printf("The value of %d is %d\n", i, arr[i]);
            printf("%d\t",arr[i]);
        }
        else
        {
            temp = arr[8 - i];
            arr[8 - i] = arr[i];
            arr[i] = temp;
            // printf("The value of %d is %d\n", i, arr[8 - i]);
            printf("%d\t",arr[8-i]);
        }
    }

    // 0 1 2 3 4 5 6 7 8 --> index
    // 1 2 3 4 5 6 7 8 9
    // 9 2 3 4 5 6 7 8 1
    // 9 8 3 4 5 6 7 2 1
    // 9 8 7 4 5 6 3 2 1
    // 9 8 7 6 5 4 3 2 1
}
int main()
{
    int arr[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    printf("Before reversing the array\n");
    for (int i = 0; i < 9; i++)
    {     printf("%d\t",arr[i]);
        // printf("The value of %d is %d\n", i, arr[i]);
    } 
    printf("\n");
    printf("After reversing the array\n");
    arrayrev(arr);
    return 0;
}
