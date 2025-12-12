#include <stdio.h>
int arra(int array[]){
  for(int i;i<6;i++){
    printf("the value at position %d is %d\n",i,array[i]);
  }
  return 0;
}
int main()
{
 int arr[]={1,2,3,4,5,6};
 arra(arr);
return 0;
}