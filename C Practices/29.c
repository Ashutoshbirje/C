
#include <stdio.h>
float ferinhit (int a){
   float d;
   d=(float)a*(1.8)+32;
   return d;
}
float kelvin(int a){
    float d;
    d=(float)a+273.15;
    return d;
}
int main()
{
 int a;
 float D ,E;
 printf("Enter the temp in celsius ");
 scanf("%d",&a);
   D=ferinhit (a);
printf("The temp in ferinhit is %.2f\n",D);
   E=kelvin(a);
printf("The temp in ferinhit is %.2f\n",E);
return 0;
}
