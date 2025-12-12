// calculate the tax
#include <stdio.h>
int main()
{
    int a;

    printf("Enter your salary(in lakh) \n");
    scanf("%d", &a);

    if (a >= 2.5 && a < 5)
        printf("you have to give (5%)  tax");
    else if (a >= 5 && a < 10)
        printf("you have to give (20%)  tax");
    else if (a >= 10)
        printf("you have to give (30%)  tax");
    else
        printf("you have to give zero tax");
    return 0;
}

// #include <stdio.h>
// int main()
// {
//  float tax=0;
//  int a;
//  printf("Enter your income (in lakh)");
//  scanf("%d",&a);


// if(a>=250000 && a<=500000)
// {  tax=tax + 0.05*(a-250000);
// //  printf("Your income tax is %d",tax);
// }

//  if(a>=500000 && a<=100000)
// {tax=tax + 0.20*(a-500000);
// //  printf("Your income tax is %d",tax); 
// }

//  if(a>=1000000)
// {// { printf("Your income tax is %d",tax);
//  tax=tax + 0.30*(a-1000000);}
//  { printf("Your income tax is %f",tax);} 

// return 0;
// }