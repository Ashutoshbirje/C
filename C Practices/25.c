// #include<stdio.h>
// float avg(int a, int b);
// int main()
// {
//     int a, b;
//     printf("Enter the first number\n");
//     scanf("%d", &a);
//     printf("Enter the second number\n");
//     scanf("%d", &b);
//     avg(a,b);
//     printf("The avg of two number is %.2f",avg(a,b));
//     return 0;
// }
// float avg(int a,int b){
//   float avg;
//     avg=(a+b)/2.0;
//     return avg;
// }

#include <stdio.h>
float avg(int a, int b, int c)
{
   float avg;
   avg = (float)(a + b + c) / 3;
   return avg;
}
int main()
{
   int a, b, c;
   printf("Enter the first number\n");
   scanf("%d", &a);
   printf("Enter the second number\n");
   scanf("%d", &b);
   printf("Enter the third number\n");
   scanf("%d", &c);
   printf("the average of three number is %0.2f",avg(a, b, c));
   return 0;
}