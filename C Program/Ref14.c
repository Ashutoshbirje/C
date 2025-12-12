#include <stdio.h>
int main()
{
 int M,D;
 printf("Enter the days :");
 scanf("%d",&D);
 M=D/30;
 D=D%30;
 printf("Months=%d  Days=%d\n",M,D);
    
return 0;
}