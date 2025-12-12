// passing structure to function by refrence
#include <stdio.h>
#include <string.h>
struct student
{
int roll_no;
char name[30];
int phone_number;
};
void display(struct student *st)
{
printf("Roll no : %d\n", st -> roll_no);
printf("Name : %s\n", st -> name);
printf("Phone no : %d\n", st -> phone_number);
}
int main()
{
struct student s;
s.roll_no = 4;
strcpy(s.name,"Ron");
s.phone_number = 888888;
display(&s);
return 0;
}
