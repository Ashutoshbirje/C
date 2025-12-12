#include <stdio.h>
#include <string.h>
struct emplyee
{
    int code;
    float salary;
    char name[10];
};
int main()
{
    struct emplyee ashu = {100, 45.65, "Ashu"};
    printf("%d\n", ashu.code);
    printf("%.2f\n", ashu.salary);
    printf("%s\n", ashu.name);

    return 0;
}