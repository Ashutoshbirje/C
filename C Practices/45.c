//print subarray having sum N
//done use kadanes algo/O(n^2)/O(n^3)
int sum(int r,int N,int arr[N]){
    int sum=0;
    int cout=0;
     for(int i=0;i<N && cout==r;i++){
        sum=sum+arr[i];
        
     }
     return sum;
}
#include <stdio.h>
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
  int s=0,a;
    for(int i=1;i<A;i++){
       a=sum(i,A,arr1[A]);
       if(s<a){
        s=a;

       }
    }
return 0;
}