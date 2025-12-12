#include <stdio.h>
int sum(int a, int b);
int main()
{
    int c;
    int a, b;
    printf("Enter the value of a\n");
    scanf("%d", &a);
    printf("Enter the value of b\n");
    scanf("%d", &b);
    c = sum(a, b); // argument a,b;//fnx call
    printf("the sum of number is %d", c);
    return 0;
}
int sum(int a, int b) // fnx protocall
{
    int sum;     // fnx defination
    sum = a + b; // parameter a,b;
    return sum;
}