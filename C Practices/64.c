//pointer infnx to hold the base address of the way
#include <stdio.h>
void arra(int* ptr){
  for(int i;i<6;i++){
    printf("the value at position %d is %d\n",i,ptr[i]);
    // *(ptr+i)  
  }
 //doubt 20.04 min lect 32
//if we change any value here it gets reflected in main fnx
  
}
int main()
{ 
int arr[]={1,2,3,4,5,6};

 arra(arr);
 arra(arr);


return 0;
}