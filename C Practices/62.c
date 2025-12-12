//call by refrence
#include <stdio.h>
void swap(int *x, int *y);
int main()
{
    int a = 34, b = 45;
    printf("Before swapping the value in main \na=%d\nb=%d\n", a, b);
    swap(&a, &b);
    printf("after swapping the value in main \na=%d\nb=%d\n", a, b);
    return 0;
}
void swap(int *x, int *y)
{
    printf("before swapping value in the function\na=%d\nb=%d\n", *x, *y);
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    printf("after swapping value in the function\na=%d\nb=%d\n", *x, *y);
}


/*given two number a & b ,add them then subtract and assign them a & b
input   output 
a=4     a=9
b=5     b=-1*/
// #include <stdio.h>
// int sum(int*num1,int*num2)
// { int a;
//   a=*num1+*num2;
//   return a;
// }
// int diff(int*num1,int*num2)
// { int b;
//   b=*num1-*num2;
//   return b;
// }
// int main()
// {int a=4,b=5;
//  printf("the value of a and b are %d and %d\n",a,b);

// printf("the value of a is %d\n",sum(&a,&b));
// printf("the value of b is %d",diff(&a,&b));
// return 0;
// }