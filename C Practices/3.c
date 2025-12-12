#include<stdio.h>
int main()
{
char c ;
signed char b;
unsigned char h;
short g;
signed short k;
unsigned short l;
int m;
signed int n;
unsigned int o;
short int p;
signed short int q;
unsigned short int w;
long int y;
signed long int z;
unsigned long int x;
float f;
double j;
long double s ;
printf("size of char=%d\n",sizeof(c));
printf("size of signed char=%d\n",sizeof(b));
printf("size of unsigned char=%d\n",sizeof(h));
printf("size of short =%d\n",sizeof(g));
printf("size of signed short=%d\n",sizeof(k));
printf("size of unsigned short=%d\n",sizeof(l));
printf("size of int=%d\n",sizeof(m));
printf("size of signed int=%d\n",sizeof(n));
printf("size of unsigned int=%d\n",sizeof(o));
printf("size of short int=%d\n",sizeof(p));
printf("size of signed short int=%d\n",sizeof(q));
printf("size of unsigned short int=%d\n",sizeof(w));
printf("size of long int=%d\n",sizeof(y));
printf("size of signed long int=%d\n",sizeof(z));
printf("size of unsigned long int=%d\n",sizeof(x));
printf("size of float=%d",sizeof(f));
printf("size of double=%d\n",sizeof(j));
printf("size of long double=%d\n",sizeof(s));
return 0;
}
