#include <stdio.h>
int main()
{
//  int a=2;
//  a++;
//  printf("the value of a is %d",a);
int a=4;
int *ptra=&a;
printf("%d\n",ptra);//address
ptra++;
printf("%d\n",ptra);// address+1*sizeof(int)
printf("%d\n",ptra-2);//address-2*sizeof(int)
//whole operration excuted on size of the data type
return 0;
} 