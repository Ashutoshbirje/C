#include <stdio.h>
#include <string.h>
struct student
{
  int ide;
  int marks;
  char fav_char;
  char name[23];
}ashu, rani, om;
// struct student ashu, rani, om;//gloable variable -->public
// void print(){
//   printf("%s",ashu.name);
// }
int main()
{
  // struct student ashu, rani, om;//local variable -->private
  // struct student ashu={23,34,('g')};
  ashu.ide = 23;
  rani.ide = 23;
  om.ide = 23;
  ashu.marks = 34;
  rani.marks = 344;
  om.marks = 343;
  ashu.fav_char = 'p';
  rani.fav_char = 'p';
  om.fav_char = 'p';
  printf("the ide of ashu is %d \n", ashu.ide);
  printf("the ide of rani is %d\n ", rani.ide);
  printf("the ide of om is %d \n", om.ide);
  printf("the ashu got %d mark\n", ashu.marks);
  printf("the rani got %d mark\n", rani.marks);
  printf("the om got %d mark\n", om.marks);
  printf("the grade of ashu is  %c \n", ashu.fav_char);
  printf("the grade of rani is  %c \n", rani.fav_char);
  printf("the grade of om  is %c \n", om.fav_char);
  strcpy(ashu.name, "the great person");
  printf("The name of ashu is:%s", ashu.name);
  return 0;
}