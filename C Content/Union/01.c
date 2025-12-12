#include <stdio.h>
struct student1 { //defining a union
 int roll_no;
 char name[40];
 int phone_number;
};
union student2 {
 int roll_no;
 char name[40];
 int phone_number;
};
int main(){
 struct student1 s1;
 union student2 u1;
 printf("size of structure = %d\n",sizeof(s1));
 printf("size of union = %d\n", sizeof(u1));
 return 0;
}
