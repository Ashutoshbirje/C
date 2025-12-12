//sort array element by assending and desending order
#include <stdio.h>
int main()
{ int N;
  printf("Enter the size of array: ");
  scanf("%d",&N);
  printf("\n");
  printf("Enter the element in array: \n");
 int arr[N];
 for(int i=0;i<N;i++){
    scanf("%d",&arr[i]);
 }
 printf("\n");
 printf(" ARRAY :\n");
 for(int i=0;i<N;i++){
    printf("%d ",arr[i]);
 }
 int temp;
 for(int i=0;i<N;i++){
     for(int j=i+1;j<N;j++){
      if(arr[i]<arr[j]){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
      }
     }
 }
 printf("\n");
printf(" ASENDING ARRAY :\n");
 for(int i=0;i<N;i++){
    printf("%d ",arr[i]);
 }
 printf("\n");
printf(" DSENDING ARRAY :\n");
 for(int i=0;i<N;i++){
    printf("%d ",arr[N-1-i]);
 }
return 0;
}