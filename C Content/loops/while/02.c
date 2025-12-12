#include <stdio.h>
int main()
{
 int a;
 int i=0;
 int sum ;
 printf("Enter the number for making multiplication table");
 scanf("%d",&a);
 do{ i++;
  printf("%d\n",i*a);
  sum +=i*a;
 }while(i<10);
 printf("the sum of above multi table is %d",sum);
    // write this programe by using for loop
return 0;
}