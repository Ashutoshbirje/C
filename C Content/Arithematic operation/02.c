//arithmatic operation on int
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter the first number \n");
    scanf("%d", &a);
    printf("Enter the first number \n");
    scanf("%d", &b);
    printf("sum=%d\n", a + b);
    printf("diffrence=%d\n", a - b);
    printf("multiplication=%d\n", a * b);
    printf("quotient=%d\n", a / b);//%.2f-->(float)a/b
    printf("reminder=%d\n", a % b);
    return 0;
}