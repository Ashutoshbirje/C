#include <stdio.h>
int a = 34;     //-->global variable
int fun(int a1) // a1-->formal variable
{
    static int ashu = 0;
    printf("The value of ashu is %d\n",ashu);
    ashu++;
    return a1 + ashu;
}
int main()
{
    int a = 344; //---> a is local variable
    // int val = fun(a);
   
    // int *ptr = &val;
    printf("The value of a is %d\n", fun(a));//--->a as actual argument
    printf("The value of a is %d\n", fun(a));
    return 0;
}