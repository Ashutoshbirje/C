#include <stdio.h>
int change1(int *a);
int change2(int a);
int change3(int a);
int main()
{
  int b = 22;
  printf("the value of b before change is %d\n", b);
  // call by reference
  b = change1(&b);
  printf("the value of b after change is %d\n", b);
  // call by value
  b = change2(b);
  printf("the value of b after change is %d\n", b);
  // reference variable
  b = change3(b);
  printf("the value of b after change is %d\n", b);
  return 0;
}
int change1(int *a)
{
  *a = 77;
  return *a;
}
int change2(int a)
{
  a = 77;
  return a;
}
int change3(int a)
{
  a = 77;
  return a;
}
