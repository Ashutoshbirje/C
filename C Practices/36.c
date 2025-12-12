#include <stdio.h>
int main()
{
    int array[4];
    for (int i = 0; i < 4; i++)
    {
       printf("Enter the value at %d position in array is ",i);
       scanf("%d",&array[i]);
    }
    for (int i = 0; i < 4; i++)
    {
       printf("the value at %d position in array is %d\n",i,array[i]);
    }
}
