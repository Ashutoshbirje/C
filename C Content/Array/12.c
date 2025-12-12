// //create an array of size 3*10 containing multiplicTION TABLE OF 2,7,9
// #include <stdio.h>
// int main()
// {
//  //10/00/07
    
// return 0;
// // }
#include <stdio.h>
int main()
{ int N;
 printf("Enter N\n");
 scanf("%d",&N);
 int arr[N];
  printf("Enter\n");
  for(int i=0;i<N;i++){
  scanf("%d",&arr[i]);
  }  
 int arr2[N];

  int c=0;
  int d=N-1;
 for(int i=0;i<N;i++){
     if(arr[i]!=0){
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