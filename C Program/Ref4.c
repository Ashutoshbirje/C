#include <stdio.h>
int mul(int a,int b);
int main()
{
 int a,b;
 a=10,b=6;
 printf("The multiplication of %d and %d is %d",a,b,mul(a,b));
 return 0;
}
int mul(int a,int b){
    return a*b;
}