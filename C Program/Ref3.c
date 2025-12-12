#include <stdio.h>
#define time 10
#define Principle 5000.00
int main()
{
    int year;
    float amount,rate;
    amount=Principle;
    rate=0.11;
    year=0;
    while(year<=time){
        printf("%2d       %8.2f\n",year,amount);
        amount=amount+rate*amount;
        year++;
    }
return 0;
}