#include <stdio.h>
int main()
{int a;
 int arr[10]={1,2,3,4,5,6,7,8,9,10};
 printf("Enter the number for making multiplication table:\n");
 scanf("%d",&a);
  printf("*********multiplication table**********\n");
 for (int i = 0; i < 10; i++)
 {
   printf("          %d         \n",a*arr[i]);
 }
 
    
return 0;
}