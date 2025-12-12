//calculate intersection of array
#include<stdio.h>
int main()
{
  int A;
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

int c=0;
int arr[c];
printf("INTERSECTION of A and B : ");
printf("\n");
   for(int i=0;i<A;i++){
        for(int j=0;j<B;j++){
           if(arr1[i]==arr2[j]){
            arr[c]=arr1[i];
            c++;
           }
        }
    }

    for(int i=0;i<c;i++){
     printf("%d ",arr[i]);
    }
    

return 0;
}