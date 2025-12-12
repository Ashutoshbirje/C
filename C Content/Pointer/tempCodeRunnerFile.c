
#include <stdio.h>
int main()
{
    int a = 9;
    int *ptr;
    ptr = &a;
    printf("The value of a is %d\n", a);
    printf("The value of a is %d\n", *ptr);
     printf("The value of a is %x\n", *ptr);
    printf("The address of a is %x\n", &a);
    printf("The address of a is %x\n", ptr);
    printf("The address of ptr is %x\n", &ptr);
    return 0;
}