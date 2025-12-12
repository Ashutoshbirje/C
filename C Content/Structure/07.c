#include <stdio.h>
#include <string.h>
struct student
 {
 int roll_no;
 char name[30];
 long long int phone_number;
 };
int main()
{
struct student p1 = {1,"Sumedh",9827123443};
struct student p2, p3;
p2.roll_no = 2;
strcpy(p2.name,"Soham");
p2.phone_number = 9824729845;
p3.roll_no = 3;
strcpy(p3.name,"vishal");
p3.phone_number = 9988567844;
printf("First Student\n");
 printf("roll_no : %d\n", p1.roll_no);
 printf("name : %s\n", p1.name);
 printf("phone_number : %lld\n", p1.phone_number);
 printf("Second Student\n");
 printf("roll_no : %d\n", p2.roll_no);
 printf("name : %s\n", p2.name);
 printf("phone_number : %lld\n", p2.phone_number);
 printf("Third Student\n");
 printf("roll_no : %d\n", p3.roll_no);
 printf("name : %s\n", p3.name);
 printf("phone_number : %lld\n", p3.phone_number);
 return 0;
}

