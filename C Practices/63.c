//pointer infnx to hold the base address of the way
#include <stdio.h>
void arra(int arra[][2]){
  for(int i;i<2;i++){
    for(int j;j<2;j++){
    
    printf("the value at position %d,%d is %d\n",i,j,arra[i][j]);
    // *(ptr+i)  
    }
  }
 //doubt 20.04 min lect 32
//if we change any value here it gets reflected in main fnx
  
}
int main()
{ 
int arr[2][2]={{1,2},{3,4}};

 arra(arr);
return 0;
}