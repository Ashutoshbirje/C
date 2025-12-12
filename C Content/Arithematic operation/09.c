#include <stdio.h>
int main()
{
 int a=3;
 printf("%d\n",a>>1);//1
 printf("%d\n",a>>2);//0
 printf("%d\n",a>>3);//0
 printf("%d\n",a<<1);//6
 printf("%d\n",a<<2);//12
 printf("%d\n",a<<3);//24
    
return 0;
}