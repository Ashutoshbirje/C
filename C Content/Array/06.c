//inbuilt user input
#include <stdio.h>
int main()
{
 int array[2][4]={{1,2,3,4},{1,2,3,4}};//array[row][column]
 printf("\n");
 for(int i=0;i<2;i++){
    for(int j=0;j<4;j++){
        // printf("Enter the value at %d,%d position in 2D array\n");
        printf("the element at %d, %d position is %d\n",i,j,array[i][j]);
     
    }   printf("\n");
 }

    
return 0;
}