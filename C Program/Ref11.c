#include <stdio.h>
#define N 10
int main()
{
   int count;
   float sum,average,number;

   sum=0;
   count=0;
   while (count<N){
    scanf("%f",&number);
    sum=sum+number;
    count++;
   }
  average=sum/N;
  printf("N=%d sum=%f \n",N,sum);
  printf("average=%f",average);
   
    
return 0;
}