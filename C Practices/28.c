#include <stdio.h>
float nuwton(int m){
 float F;
 F= m*(9.8);
 return F;
}
int main()
{
 //f=ma
 int m;
 float D;
 printf("Enter the mass of body(in turm of Kg) ");
 scanf("%d",&m);
 D=nuwton(m);
 printf("Thre force exerted on the body is %.2f N",D);
return 0;
}