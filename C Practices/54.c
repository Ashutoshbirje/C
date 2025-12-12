#include <stdio.h>
int main()
{
    int a = 23;
    int *ptra = &a;
    printf("the value of a is %d \n", a);       // 23
    printf("the address of a is %x \n", &a);    // 61ff1c
    printf("the value of a is %d \n", *ptra);   // 23  for %x it shows garbage value
    printf("the address of a is %x \n", &ptra); // 61ff18  &ptra or ptra
// *ptr -> value of pointing fnx %d
// &ptr -> address of pointing fnx %x
// ptr -> address of pointing fnx %x
    return 0;
}