//iterative
#include<stdio.h>
int fibs(int num)
{
    int a=0;
    int b=1;
    printf("%d ",a);
    printf("%d ",b);
    for(int i=0;i<=num-3;i++)
    {int sum=a+b;
 printf("%d ",sum); 
  a=b;
  b=sum;
    }
    return a+b;
}
int main()
{
   int num;
    printf("Enter the index for writing a fibbonachii series");
    scanf("%d",&num);
    printf("\t",fibs(num));
    return 0;
}

//recursive
// //Hint 
// //  fib(n)=fib(n-1)+fib(n-2);
// // fib(1)=0;
// // fib(2)=1;
// //  0 1 1 2 3 5 8 13 21
//  #include <stdio.h>
//  int fib(int a){int i=1,n;
//   if(i==n){
//      fib(1);
//   }
//   return fib(n-1)+fib(n-2);;
//  }
// int main()
// { int n;
//  printf("Enter the nth term number for finding that term in fibbonacci series\n");
//  scanf("%d",&n);
// //  fib(n);
//  printf("the %d th term in fibbonacci series is %d",n,fib(n)); 
// return 0;
// }



