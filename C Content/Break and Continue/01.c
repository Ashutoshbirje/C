
#include <stdio.h>
int main()
{
 int a=0;
 do { a++;
    printf("%d\n",a);
    if(a==4)
    { break;}
 } while(a<10);
return 0;
}


// #include <stdio.h>
// int main()
// {
//  int a=0;
// while(a<10){
//     a++;
//     if(a!=5)
//     {continue;}
//     else
//     {printf("%d",a);}
// } 
// return 0;
// }