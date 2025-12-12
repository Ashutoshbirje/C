//calculate the grade of student
#include <stdio.h>
int main()
{
    int a;
    printf("Enter the marks obtain in your subject");
    scanf("%d", &a);
    if (a >= 90 && a < 100)
        printf("your grade is A");
    else if (a >= 80 && a < 90)
        printf("your grade is B");
    else if (a >= 70 && a < 80)
        printf("your grade is C");
    else if (a >= 60 && a < 70)
        printf("your grade is D");
    else
        printf("you are fail");
    return 0;
}