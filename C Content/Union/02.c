// #include <stdio.h>
// #include <string.h>
// union student
// {
// int roll_no;
// int phone_number;
// char name[30];
// };
// int main()
// {
// union student p1;
// p1.roll_no = 1;
// p1.phone_number = 1234567822;
// strcpy(p1.name,"Bharat");
// printf("roll_no : %d\n", p1.roll_no);
// printf("phone_number : %d\n", p1.phone_number);
// printf("name : %s\n", p1.name);
// return 0;
// }

#include <stdio.h>
#include <string.h>
union student
{
int roll_no;
char name[30];
int phone_number;
};
int main()
{
union student p1;
p1.roll_no = 1;
printf("roll_no : %d\n", p1.roll_no);
strcpy(p1.name,"Bharat");
printf("name : %s\n", p1.name);
p1.phone_number = 1234567822;
printf("phone_number : %d\n", p1.phone_number);
return 0;
}

