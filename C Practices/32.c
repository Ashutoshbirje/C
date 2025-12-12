
#include <stdio.h>
int sum3(int a);
int sum3(int a){
    int sum;
  sum=a*(a+1)/2;
  return sum;
}

int main()
{
 int n;
 printf("Enter the number of term of natural number for calculating sum");
 scanf("%d",&n);
 printf("The sum of first %d natural number is %d",n,sum3(n));
return 0;
}






