// 23 byte memory allocation
// union
#include <stdio.h>
#include <string.h>
union student
{
    int ide;       // 4 byte
    float marks;   // 4byte
    char fav_char; // 1byte
    char name[23]; // 23 byte
};
int main()
{
    union student s1;
    s1.ide = 12;
    s1.marks = 34;
    s1.fav_char = 'w';
    strcpy(s1.name, "ashu");//--->this data type remain unchange
 
    printf("The ide of student is %d\n", s1.ide);
    printf("The  marks of student is %.2f\n", s1.marks);
    printf("The fav_char of student is %c\n", s1.fav_char);
    printf("The name of student is %s\n", s1.name);

    return 0;
}
// data has been curepted
//  name remain unchange