#include<stdio.h>
int main()
{ int a=77;
 int *ptra=&a;
 int *ptr3=NULL;
    printf("the address of a is %x\n",&ptr3);//add of Null //&ptr3  ptr3
    printf("the value of a is %d",*ptra);//value of a
     printf("the value of a is %d",*ptr3);//print null value
    return 0;
}