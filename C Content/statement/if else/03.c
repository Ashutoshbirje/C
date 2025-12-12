#include <stdio.h>
int main()
{int a,b,c;
int total;
printf("Enter the marks obtain in phy");
scanf("%d",&a);
printf("Enter the marks obtain in math");
scanf("%d",&b);
printf("Enter the marks obtain in che");
scanf("%d",&c);
 total=a+b+c;
 if(a+b+c>40 && a>33&& b>33&& c>33)
 printf("pass");
 else 
 printf("fail");
return 0;
}