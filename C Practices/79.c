#include <stdio.h>
int b = 34; // global variable
int rev()
{
    return 43 * 3;
}
int func1(int b1)
{
    static int myvar = 45;
    printf("The value of myvar is %d\n", myvar);
    myvar++;
    return b1 + myvar;
}
int main()
{
    int b = 344;
    int val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    int *ptr = &val;

    return 0;
}

//All code contain text seg in CODE ALLOCATION
//global and static variable are contain in STATIC AND GOLBAL ALLOCATION
/*for example int b=34 */
//whatever written in the main function i.e list of all the storage contain in stack allocation
/* it works according to the LIFO last in first out principle ex.test tube
---> main fnx--->function 1--->printf----> return value*/
//stack and heap works in opposite direction
//