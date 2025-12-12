#include <stdio.h>
void sumandavg(int a,int b,int*sum,float*avg){
  *sum=a+b;
 *avg=(float)(a+b)/2;
}
int main()
{
int a,b,sum;
float avg;
 printf("Enter the first number \n");
 scanf("%d",&a);
 printf("Enter the second number \n");
 scanf("%d",&b);
 sumandavg(a,b,&sum,&avg);
 printf("The sum two number is %d\n",sum);
 printf("The avg two number is %.1f\n",avg);
return 0;
}
