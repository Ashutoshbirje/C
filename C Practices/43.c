//calculate Union of array 
#include <stdio.h>
int main()
{ int A;
  printf("Enter the size of ARRAY A : ");
  scanf("%d",&A);
  printf("Enter the element in ARRAY A: \n");
  int arr1[A];
    for(int i=0;i<A;i++){
     scanf("%d",&arr1[i]);
    }
  printf("\n");
  int B;
  printf("Enter the size of ARRAY B : ");
  scanf("%d",&B);
  printf("Enter the element in ARRAY B: \n");
  int arr2[B];
    for(int i=0;i<B;i++){
     scanf("%d",&arr2[i]);
    }
  printf("\n");
  int C=A+B;
  int j=0;
  int arr[C];
   for(int i=0;i<C;i++){
    if(i<=A-1){
      arr[i]=arr1[i];
    }
    else{
      arr[i]=arr2[j];
      j++;
    }
   }
  printf("UNION of A and B : ");
  printf("\n");
   for(int i=0;i<C;i++){
     printf("%d ",arr[i]);
    }
return 0;
}