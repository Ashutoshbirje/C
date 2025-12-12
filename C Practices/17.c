#include<stdio.h>
#include<conio.h>
int main()
{ int i,a;
i=0;
printf("Multiplication table\n");
printf("Enter your number");
scanf("%d",&a);
do{i=i+1;
printf("%d\n",i*a);
} while(i<10);

/*while(i<10)
{i=i+1;
printf("%d\n",i*a);
}

for(i;i<=10;i++)
{
printf("%d\n",i*a);
}*/

return 0;
}