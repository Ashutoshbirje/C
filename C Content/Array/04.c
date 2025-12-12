//input from user
#include <stdio.h>
int main()
{
 int array[2][4];//array[row][column]
 for(int i=0;i<2;i++){
    for(int j=0;j<4;j++){
        printf("Enter the value at %d,%d position in 2D array\n",i,j);
        scanf("%d",&array[i][j]);
    } 
 }
 printf("\n");
 for(int i=0;i<2;i++){
    for(int j=0;j<4;j++){
        // printf("Enter the value at %d,%d position in 2D array\n");
        printf("%d ",array[i][j]);
     
    }   printf("\n");
 }

    
return 0;
}