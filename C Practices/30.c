
#include <stdio.h>
void prepattern(int a);
void prepattern(int a){
   int r=1;
   for(int i=1;i<=a;i++){
     for(int j=1;j<=r;j++){
       if(a>=i){
         printf("*");
       } 
     }
    r=r+2;
    printf("\n");
   }
}
int main()
{
 int a;
 printf("Enter the number of lines are in the pattern :");
 scanf("%d",&a);
 prepattern(a);
return 0;
}

