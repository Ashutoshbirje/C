#include <stdio.h>
#include<string.h>
struct emplyee{
    int code;
    float salary;
    char name[9];
}e1,e2,e3;
int main()
{
 struct emplyee e1;
 e1. code=100;
 e1. salary=89.78;
strcpy(e1.name,"ASHU");
  
    printf("%d\n",e1.code);
    printf("%.3f\n",e1.salary);
    printf("%s\n",e1.name);
return 0;
}