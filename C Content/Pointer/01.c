// #include <stdio.h>
// int main()
// {
//     int a = 23;
//     int *ptr = &a;
//     printf("the value of a is %d\n", a);        // 23
//     printf("the value of a is %d\n", *ptr);     // 23
//     printf("the value of a is %x\n", *ptr);     // gives garbage value
//     printf("the address of a is %x\n", &a);     // 61ff1c add of a
//     printf("the address of a is %x\n", ptr);    // 61ff1c add of a
//     printf("the address of ptr is %x\n", &ptr); // 61ff18 add of pointer
//     // *ptr -> value of pointing fnx %d
//     // &ptr -> address of pointing fnx %x
//     // ptr -> address of pointing fnx %x

//     // a=23(61ff1c) -->a(%d)/&a(%x/%p)
//     // ptr=[any value](61ff18) -->*ptr(%d)/&ptr(%x/%p)
//     // if we put [61ff1c]=[any value] then it points towords add of a ptr / &a

//     return 0;
// }

#include <stdio.h>
int main()
{
    int a = 9;
    int *ptr;
    ptr = &a;
    printf("The value of a is %d\n", a);
    printf("The value of a is %d\n", *ptr);
    printf("The value of a is %x\n", *ptr);
    printf("The address of a is %x\n", &a);
    printf("The address of a is %x\n", ptr);
    printf("The address of ptr is %x\n", &ptr);
    printf("The value of ptr is %d\n", *(&ptr));
    return 0;
}