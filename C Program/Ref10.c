#include <stdio.h>
int main()
{
    int year,time;
    float amount,rate;
    printf("amount,rate,time :");
    scanf("%f %f %d",&amount,&rate,&time);
    printf("\n");
    year=1;
    while(year<=time){
        printf("%2d    Rs %8.2f\n",year,amount);
        amount=amount+rate*amount;
        year++;
    }
return 0;
}