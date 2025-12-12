//passing structure to function by value

// #include <stdio.h>
// #include <string.h>
// struct emplyee
// {
//     int code;
//     float salary;
//     char name[10];
// };
// void show(struct emplyee emp){
//     printf("The code of emplyee is :%d\n",emp.code);
//     printf("The salary of emplyee is :%f\n",emp.salary);
//     printf("The name of emplyee is :%s\n",emp.name);
// }
// int main()
// {
//     struct emplyee e1;
//     struct emplyee *ptr;
//     ptr=&e1;
//     (*ptr). code=100;// ptr->code=123;
//     (*ptr). salary=89.78;
//     strcpy((*ptr).name,"ASHU");
//     show(e1);
//     return 0;
// }

#include <stdio.h>
#include <string.h>
struct student
{
int roll_no;
char name[30];
int phone_number;
};
void display(struct student st)
{
printf("Roll no : %d\n", st.roll_no);
printf("Name : %s\n", st.name);
printf("Phone no : %d\n", st.phone_number);
}
int main()
{
struct student s;
s.roll_no = 4;
strcpy(s.name,"Ron");
s.phone_number = 888888;
display(s);
return 0;
}

