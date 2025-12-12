// move ZERO towards last position of the array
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
 int c=0;
 int d=N-1;
 int arr2[N];
    for(int i=0;i<N;i++){
      if(arr[i]>0){
        arr2[c]=arr[i];
        c++;
      }
      else{
        arr2[d]=arr[i];
        d--;
      }
    }
    
   for(int i=0;i<N;i++){
     printf("%d ",arr2[i]);
    }
return 0;
}