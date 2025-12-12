#include <stdio.h>
int main()
{ int a;
printf("enter the number upto which natural number is printted");
scanf("%d",&a);
for(int i=1;i<=a;i++){
    printf("%d\n",i);
}
return 0;
}