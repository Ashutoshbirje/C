//For rearrange element sequence in the array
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
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
      int a;
      a=arr[N-1];
     for(int i=0;i<N;i++){
       if(i==(N-1)){
           arr[0]=a;
       }
       else{
           arr[N-1-i]=arr[N-2-i];
       }
    } 
	printf("\n");
  
	  for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
	
return 0;
}