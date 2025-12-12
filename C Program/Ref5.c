#include <stdio.h>
#include <math.h>
#define Pi 3.14
#define Max 180
int main()
{
   int angle;
   float x, y;
   angle = 0;
   printf("     Angle(X)       cos(X)\n");
   while (angle <= Max)
   {
      x = (Pi / Max) * angle;
      y = cos(x);
      printf("%8d %15.2f\n", angle, y);
      angle += 10;
   }
   return 0;
}