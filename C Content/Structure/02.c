#include <stdio.h>
#include <string.h>
struct emplyee
{ // error in scanf fnx of name
    int code;
    float salary;
    char name[10];
} ;//e1, e2, e3;
int main()
{    struct emplyee e1,e2,e3;
char name[10];
    printf("Enter the code of first emplyee : \n");
    scanf("%d", &e1.code);
    printf("Enter the salary of first emplyee : \n");
    scanf("%.2f", &e1.salary);
    printf("Enter the name of first emplyee : \n");
    gets(name);
    strcpy(e1.name,name);

    printf("Enter the code of second emplyee : \n");
    scanf("%d", &e2.code);
    printf("Enter the salary of second emplyee : \n");
    scanf("%.2f", &e2.salary);
    printf("Enter the name of second emplyee : \n");
    scanf("%s", e2.name);

    printf("Enter the code of third emplyee : \n");
    scanf("%d", &e3.code);
    printf("Enter the salary of third emplyee : \n");
    scanf("%.2f", &e3.salary);
    printf("Enter the name of third emplyee : \n");
    scanf("%s", e3.name);
    return 0;
}