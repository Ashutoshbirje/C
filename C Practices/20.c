//Print table of 5 upto 35 excluding 20
#include <stdio.h>
int main()
{
 int a=5;
 int i=1;
 while(i<=10){
    if(i!=4){
       if(i>7){
        break;
       }
       else{
           printf("%d\n",a*i);
       }
       i++;
    }
    else{
        i++;
        continue;
    }
 }
return 0;
}


