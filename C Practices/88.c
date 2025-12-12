
//Quize 74
#include <stdio.h>
#include <math.h>
#define pi 3.14
float Edistance(int x1, int x2, int y1, int y2)
{
    int a = y2 - y1;
    int b = x2 - x1;
    int c = a * a + b * b;
    float d;
    d = pow(c, 0.5);
    return d;
}
float A0fcircle(int x1, int x2, int y1, int y2,float (*dis)(int x1, int x2, int y1, int y2 ))
{
    return dis(x1,x2,y1,y2);
}
float Area(int a){
  float A;
  A=pi*a*a;
  return A;
}
int main()
{
    int x1, x2, y1, y2;
    float dst;
    printf("Enter the first point in(x1,y1):");
    scanf("%d %d", &x1, &y1);
    printf("\n");
    printf("Enter the first point in(x2,y2):");
    scanf("%d %d", &x2, &y2);
    printf("\n");
    float c;
    c= Edistance(x1, x2, y1, y2);
    printf("The distance between point (%d %d) and point (%d %d) is %.2f\n",x1,y1,x2,y2,c);
    dst=A0fcircle(x1,x2,y1,y2,Edistance);
    printf("The distance between point is %.2f\n",dst);
    float A;
    A=Area(dst);
    printf("The area of circle is %.2f\n",A);
    return 0;
}