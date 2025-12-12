#include <stdio.h>
char myfun(); // fnx protocall
int main()
{
   char c = myfun(); // fnx call
   printf("character is %c", c);
}
char myfun()
{ // fnx defination
   return 'a';
}