//typedef
//keyword to give alternative name to existing data type
#include <stdio.h>
int main()
{
    typedef int i;
    i a;
    printf("Enter the int\n");
    scanf("%d", &a);
    printf("%d\n", a++);
    printf("%d\n", a);
    return 0;
}