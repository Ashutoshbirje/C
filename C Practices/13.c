#include<stdio.h>
int main()
{  int Y,Z;
    printf("Enter current year");
    scanf("%d",&Y);
    printf("Enter job starting year");
    scanf("%d",&Z);
    printf(" You have %d years experience\n",Y-Z);
    if(Y-Z>=9)
    printf("You wil get 5000 rupees bonus\n");
    else if(Y-Z>=5)
    printf("You wil get 2500 rupees bonus\n");
    else if(Y-Z>=3)
    printf("You wil get 1000 rupees bonus\n");
    else 
    printf("You need %d years more experience to get bonus",3-(Y-Z));
    return 0;
   
}