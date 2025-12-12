#include <stdio.h>
int sum(int a, int b);
int main()
{
    printf("The sum of 4 and 7 is %d\n", sum(4, 7));//simple fnx call
    int (*fptr)(int, int);
    fptr = &sum;//creating a function pointer
    int d = (*fptr)(4, 7);//derefrenceing a function pointer
    printf("The sum of 4 and 7 is %d\n", d);
    return 0;
}
int sum(int a, int b)
{
    return a + b;
}
  