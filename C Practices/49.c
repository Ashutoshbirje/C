
#include <stdio.h>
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
  int D;
  printf("Enter the index of array: ");
  scanf("%d",&D);
  int c=N-D;
  int d=0;
  int arr2[N];
 for(int i=0;i<N;i++){
     if(i>=D){
       arr2[d]=arr[i];
       d++;
     }
     else{
       arr2[c]=arr[i];
       c++;
     }
  }
   printf("\n");
 for(int i=0;i<N;i++){
    printf("%d ",arr2[i]);
  }
    
return 0;
}
