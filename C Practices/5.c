#include<stdio.h>
// #define PI 3.14
int main()
{
int r;
float A;
float const PI=3.14;
printf("Enter the radius(r)=");
scanf("%d",&r);
A=PI*r*r;
printf("The area of the circle is %f ",A);
return 0;
}