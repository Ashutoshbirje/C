#include<stdio.h>
int cm(int a)
{   float b;
  b=(float)a/10;//Type casting
    // printf("%f",b);
   return b; 
}
int m(int a)
{   float b;
  b=(float)a/1000;//Type casting
    // printf("%f",b);
   return b; 
}
int km(int a)
{   float b;
  b=(float)a/1000000;//Type casting
    // printf("%f",b);
   return b; 
}
int main()
{ int num;
    printf("Enter the value in mm ");
    scanf("%d",&num);
    printf(" conversion of unit \n");
    float c,d,e;
    c=cm(num);
    d=m(num);
    e=km(num);
    printf(" %d mm is equal to %.2f cm \n",num,c);
    printf(" %d mm is equal to %.2f m\n ",num,d);
    printf(" %d mm is equal to %.2f km \n",num,e);
    return 0;
}