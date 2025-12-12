#include <stdio.h>
int main()
{
 int a;
 int i=11; 
 printf("Enter the number for making multiplication table");
 scanf("%d",&a);
 do{ i--;
  printf("%d\n",i*a);
 }while(i>=2);
    // write this programe by using for loop
return 0;
}