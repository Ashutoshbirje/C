#include <stdio.h>
// matrix multiplication
int main()
{
    int n , m ,sum=0;
    int A[2][2];
    printf("Enter the element:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &A[i][j]);
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
     printf("\n");
    printf("Enter the element:\n");
    int B[2][2];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &B[i][j]);
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }
 printf("The multiplication of matrix is:\n");
   int result[2][2];
  printf("\n");
for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
           for (int k = 0; k < 2; k++)  //at the place of 2 comman number in first and second matrix
        {
            sum =sum + (A[i][k] * B[k][j]);
        } 
        result[i][j]=sum;
        sum=0;
        }
       
    }
 for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    return 0;
}
