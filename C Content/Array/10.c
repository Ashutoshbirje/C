#include <stdio.h>
void rev(int *arr,int a){
  for (int i = 0; i < (a/2); i++)
  {
    int temp;
    temp=arr[i];
    arr[i]=arr[a-i-1];
    arr[a-i-1]=temp;
  }

   }
int main()
{
 int arr[10]={1,2,3,4,5,6,7,8,9,10};
 for (int i = 0; i < 10; i++)
 {
     printf("%d\t",arr[i]);
 }
 printf("\n"); 
 rev(arr,10);
 for (int i = 0; i < 10; i++)
 {
     printf("%d\t",arr[i]);
 }
 printf("\n");

return 0;
}