//revrse th array 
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
int N;
  printf("Enter the size of array: ");
  scanf("%d",&N);
  printf("\n");
  printf("Enter the element in array: \n");
    int arr[N];
    for(int i=0;i<N;i++){
     scanf("%d",&arr[i]);
    }
 for (int i = 0; i < N; i++)
 {
     printf("%d\t",arr[i]);
 }
 printf("\n"); 
 rev(arr,N);
 for (int i = 0; i < N; i++)
 {
     printf("%d\t",arr[i]);
 }
 printf("\n");

return 0;
}