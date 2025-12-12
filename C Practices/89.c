#include <stdio.h>
#include <stdlib.h>
int main()
{
    // int *ptr;
    // int n;
    // printf("Enter the size of the array you want to create : \n");
    // scanf("%d",&n);
    // ptr = (int *)malloc(n * sizeof(int));
    // for (int i = 0; i < n; i++)
    // {
    //     /* code */
    //     printf("Enter the value: ");
    //     scanf("%d",&ptr[i]);
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     /* code */
    //     printf("The value at %d is : %d \n",i,ptr[i]);
    // }

    int *ptr;
    int n;
    printf("Enter the size of the array you want to create : \n");
    scanf("%d",&n);
    ptr = (int *)calloc(n,sizeof(int));
    // for (int i = 0; i < n; i++)
    // {
    //     /* code */
    //     printf("Enter the value: ");
    //     scanf("%d",&ptr[i]);
    // }
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("The value at %d is : %d \n",i,ptr[i]);
    }
    
    printf("\n");

    printf("Enter the size of the new array you want to create : \n");
    scanf("%d",&n);
    ptr = (int *)realloc(ptr,n*sizeof(int));
    // for (int i = 0; i < n; i++)
    // {
    //     /* code */
    //     printf("Enter the value: ");
    //     scanf("%d",&ptr[i]);
    // }
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("The value at %d is : %d \n",i,ptr[i]);
    }
    
    free(ptr);

    return 0;
}