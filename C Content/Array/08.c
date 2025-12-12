#include <stdio.h>
int main()
{
 int arr[10]={1,2,3,4,5,6,7,8,9,10};
 int *ptr;
 ptr=&arr[0]; //ptr=arr
 printf("The value of element at %d position is %d\n",1,*ptr);
  printf("The value of element at %d position is %d\n",3,*(ptr+2));
return 0;
}