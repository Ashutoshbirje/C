// arithmatic operation on float
#include <stdio.h>
int main()
{
    float a, b;
    printf("Enter the first number \n");
    scanf("%f", &a);
    printf("Enter the first number \n");
    scanf("%f", &b);
    printf("sum=%.0f\n", a + b);
    printf("diffrence=%.0f\n", a - b);
    printf("multiplication=%.0f\n", a * b);
    printf("quotient=%f\n", a / b);

    return 0;
}