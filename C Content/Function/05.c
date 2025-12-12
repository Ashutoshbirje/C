// //call by value
// #include <stdio.h>
// void add(int a);
// int main()
// {
//     int i = 4;
//     printf("The value of i is %d\n", i);
//     add(i);
//     printf("The address of i is %x\n", &i);

//     return 0;
// }
// void add(int a)
// {
//     printf("The address of the i is %x\n", &a);
// }

//call by reference
#include <stdio.h>
void add(int *a);
int main()
{
    int i = 4;
    printf("The value of i is %d\n", i);
    add(&i);
    printf("The address of i is %x\n", &i);

    return 0;
}
void add(int *a)
{
    printf("The address of the i is %x\n", a);
}