
#include <stdio.h>
#include <string.h>
typedef struct emplyee
{
    int code;
    float salary;
    char name[10];
}emp;
void show(struct emplyee emp){
    printf("The code of emplyee is :%d\n",emp.code);
    printf("The salary of emplyee is :%f\n",emp.salary);
    printf("The name of emplyee is :%s\n",emp.name);
}
int main()
{
    emp e1;
    emp *ptr;
    ptr=&e1;
    (*ptr). code=100;// ptr->code=123;
    (*ptr). salary=89.78;
    strcpy((*ptr).name,"ASHU");
    show(e1);
    return 0;
}