//cout number of positive int in array
//pending
#include <stdio.h>
void positive(int *arr[],int n);
int main()
{int n;
printf("Enter the size of array\n");
scanf("%d",&n);
printf("Enter the element of array\n");
 int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
 positive(&arr[n],n);
return 0;
}
void positive(int *arr[],int n){
     for(int i=0;i<n;i++){
        if(*arr[i]>0){
            
        }
    }

}