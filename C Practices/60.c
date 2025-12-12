#include <stdio.h>
void changeadd(int *address)
{   // call by reference
    // change in function body takes place
    // copy of address send towords function
    *address = 345;
}
changevalue(int a)
{// call by value
    // no change in function body takes place
    // copy of value send towords function
    int c;
    c = a * a;
    return c;
}
int main()
{
    int a = 34;
    printf("the value of a now is %d\n", a);
    changeadd(&a);
    printf("the value of a after is %d\n", a);
    int b = 90;
    printf("the value of a now is %d\n", b);
    changevalue(b);
    printf("the value of a after is %d\n", changevalue(b));
    return 0;
}

