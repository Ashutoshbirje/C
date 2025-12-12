#include <stdio.h>
int main()
{
 int N;
 printf("Enter the number : ");
 scanf("%d",&N);
 if(N<100){
    printf("Your number is less than 100\n");
 }
 else{
    printf("Your number contain more than two digits");
 }
    
return 0;
}