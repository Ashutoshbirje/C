// call by reference
#include <stdio.h>
void add(int *a);
int main()
{
    int i = 4;
    printf("The value of i is %d\n", i);
    add(&i);
    printf("The value of i is %d\n", i);
    return 0;
}
void add(int *a)
{
    *a = (*a) * 10;
}