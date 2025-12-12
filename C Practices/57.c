#include <stdio.h>
int main()
{
 int arr[4]={1,2,3,4};
 int *ptr=&arr[0];
 printf("%d",*ptr);
 //&arr[n] -> add of element in array
 //arr[n] -> value of element in array
return 0;
}