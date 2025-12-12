//if local and global variable has same name the golbal variable take preference
#include <stdio.h>
int a=34;//-->global variable
int loc;//-->local variable
int fun(int a){ //a-->a1 it takes the global value a=34
    printf("The value of a is %d\n",a);
    printf("The address of a inside fun is %d\n",&a);
    return a*10;
}

int main()
{
int a=344;//-->high precedance for local variable
printf("The address of a inside main is %d\n",&a);
int val=fun(a);
int *ptr=&val;
 printf("The value of a is %d",val);
    
return 0;
}