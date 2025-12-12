#include <stdio.h>
typedef struct student
{
    int mark;        ///-->typedef structstudent std;
    int ide;
    char name[23];
} std;
int main()
{
    std s1, s2; // struct student s1,s2;
    s1.ide = 23;
    s2.ide = 34;
    printf("The ide of the student s1 is %d\n", s1.ide);
    printf("The ide of the student s2 is %d\n", s2.ide);
    return 0;
}

// #include <stdio.h>
// int main()
// {
//     // int *a, b;        //--> only a is pointer //b is integer
//     typedef int *intpointer;
//     intpointer a, b;  //--> a and b are pointer
//     int c = 89;
//     a = &c;
//     b = &c;
//     return 0;
// }