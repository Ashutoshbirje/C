// #include <stdio.h>
// #include <string.h>
// struct emplyee
// { 
//     int code;
//     float salary;
//     char name[10];
// } ;
// int main()
// {  struct emplyee array[2];//array [100]
// array[0].code=100;
// array[0].salary=455.54;
// strcpy(array[0].name,"AShu");
// array[1].code=123;
// array[1].salary=454.54;
// strcpy(array[1].name,"asdf");

// for(int i=0;i<2;i++){
//      printf("%d\n", array[i].code);
//     printf("%.2f\n",array[i].salary);
//     printf("%s\n", array[i].name);
// }

// return 0;
// }

#include <stdio.h>
struct student
{
int roll_no;
char name[30];
int phone_number;
};
int main()
{
struct student stud[5];
for(int i=0; i<100; i++)
{
  printf("Student %d\n",i+1);
  printf("Enter roll no. :\n");
  scanf("%d", &stud[i].roll_no);
  printf("Enter name :\n");
  scanf("%s",stud[i].name);
  printf("Enter phone number :\n");
  scanf("%d", &stud[i].phone_number);
}
for(int i=0; i<100; i++)
 {
  printf("Student %d\n",i+1);
  printf("Roll no. : %d\n", stud[i].roll_no);
  printf("Name : %s\n", stud[i].name);
  printf("Phone no. : %d\n", stud[i].phone_number);
 }
 return 0;
}

