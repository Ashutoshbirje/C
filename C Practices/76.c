#include <stdio.h>
int a=34;//------> global variable
int fun(int a){//a-->formal variable
    return 34;
}

int main()
{
 int a=7;//---> a is local variable
 printf("The value of a is %d",a);
    
return 0;
}