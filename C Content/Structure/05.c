// #include <stdio.h>
// #include <string.h>
// struct emplyee
// {
//     int code;
//     float salary;
//     char name[10];
// };
// int main()
// {
//     struct emplyee e1;
//     struct emplyee *ptr;
//     ptr=&e1;
//     (*ptr). code=100;// ptr->code=123;
//     (*ptr). salary=89.78;
//     printf("%d\n",(*ptr).code);
//     printf("%f\n",(*ptr).salary);
//     return 0;
// }

#include <stdio.h>
 struct student
 {
  char name[30];
  int roll_no;
 };
int main()
{
 struct student stud = {"ashu",1};
 struct student *ptr;
 ptr = &stud;
 printf("%s %d\n",stud.name,stud.roll_no);
 printf("%s %d\n",ptr->name,ptr->roll_no);
 return 0;
}
