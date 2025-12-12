#include <stdio.h>
void print(int*ptr,int a){
    for(int i=0;i<a;i++){
 printf("the value of element %d in array is %d\n",i+1,*(ptr+i));

    }
}
int main()
{
 int arr[]={1,2,3};
 print(arr,3);
    
return 0;
}