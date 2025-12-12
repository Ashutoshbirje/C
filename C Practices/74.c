// You mannage a travel agency and you want your n driver input their following details
// 1.name
// 2.licen card number
// 3.phone number
// 4.route
// 5.kms
// your program should able to take n input and your driver should input their detail in one by one
// your program should print all data in clean manner
// create the structure

#include <stdio.h>
struct trav_driver
{
    char name[23];
    int number[23];
    char route[23];
    int kms;
};
int main()
{
    struct trav_driver d1, d2, d3;
    printf("Enter the details of driver 1\n");
    printf("Enter your name:\n");
    scanf("%s", &d1.name);
    printf("Enter your licence number:\n");
    scanf("%s", &d1.number);
    printf("Enter your route:\n");
    scanf("%s", &d1.route);
    printf("Enter your travelled distance:\n");
    scanf("%d", &d1.kms);

    printf("Enter the details of driver 2\n");
    printf("Enter your name:\n");
    scanf("%s", &d2.name);
    printf("Enter your licence number:\n");
    scanf("%s", &d2.number);
    printf("Enter your route:\n");
    scanf("%s", &d2.route);
    printf("Enter your travelled distance:\n");
    scanf("%d", &d2.kms);

    printf("Enter the details of driver 3\n");
    printf("Enter your name:\n");
    scanf("%s", &d3.name);
    printf("Enter your licence number:\n");
    scanf("%s", &d3.number);
    printf("Enter your route:\n");
    scanf("%s", &d3.route);
    printf("Enter your travelled distance:\n");
    scanf("%d", &d3.kms);

    printf(" \t*********The driver information**********\n\n");
    printf("\t \t***The details of driver 1 is:***\nThe name is %s\n",d1.name);
    printf("The licence number is: %s\n",d1.number);
    printf("The  route is :%s\n",d1.route);
    printf("The travelled distance is: %d\n \n",d1.kms);

     printf("\t \t***The details of driver 2 is:***\n\nThe name is %s\n",d2.name);
    printf("The licence number is: %s\n",d2.number);
    printf("The  route is :%s\n",d2.route);
    printf("The travelled distance is: %d\n \n",d2.kms);

     printf("\t \t***The details of driver 3 is:***\nThe name is %s\n",d3.name);
    printf("The licence number is: %s\n",d3.number);
    printf("The  route is :%s\n",d3.route);
    printf("The travelled distance is: %d\n \n",d3.kms);
    return 0;
}