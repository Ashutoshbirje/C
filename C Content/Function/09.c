#include <stdio.h>
void chvalue(int *ptr);
int main()
{int a=89;
 printf("The value of a is %d\n",a);
 chvalue(&a);
 printf("The value of a is %d\n",a);
return 0;
}
void chvalue(int *ptr){
    *ptr=456;
}