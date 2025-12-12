//Entering the element in the array from user
#include <stdio.h>
int main()
{
    int array[4];
    for (int i = 0; i < 4; i++)
    {
        printf("Enter the element in %d element of the array \n",i);
        scanf("%d", &array[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        printf(" the value at %d position of the array is %d\n", i, array[i]);
    }
    return 0;
}