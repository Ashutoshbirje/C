#include <stdio.h>
int main()
{
 //...........Decleration 
float x,p;
double y,q;
unsigned k;
//...........Decleration and Assignment
int m=3435777;
long int n=3434344;
//...........Assignment
x=1.22223312;
y=12.343434;
k=232323;
p=q=1.0;
//...........Printf
printf("m=%d\n",m);
printf("n=%d\n",n);
printf("x=%.12lf\n",x);
printf("x=%f\n",x);
printf("y=%.12lf\n",y);
printf("y=%f\n",y);
printf("k=%u p=%f q=%.12lf\n",k,p,q);
    
return 0;
}