//passing array as parameter in the function
#include <stdio.h>
int arra(int array[]){
  for(int i;i<6;i++){
    printf("the value at position %d is %d\n",i,array[i]);
  }
  array[0]=89;//if we change any value here it gets reflected in main fnx
  return 0;
}
int main()
{ 
int arr[]={1,2,3,4,5,6};
printf("the value at position 0 is %d \n",arr[0]);
arra(arr);
printf("the value at position 0 is %d \n",arr[0]);
return 0;
}