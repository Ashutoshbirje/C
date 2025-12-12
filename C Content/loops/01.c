
#include <stdio.h>
int main()
{
 // calculate the factorial of the num
  //!4=4*3*2*1=24
 int a;
 printf("Enter the number for calculating factorial of a number");
 scanf("%d",&a);
 int facto=1;
 int i=a;
//  for(int i=a;i>0;i--){
//     facto*=i;
//  }
//   printf("%d",facto);

// while(i>0){ 
//     facto*=i;
//      i--;
// }
//  printf(" the factorial of the %d is %d",a,facto);

do{
    facto*=i;
    i--;
}while(i>0);
    printf(" the factorial of the %d is %d",a,facto);
return 0;
}
