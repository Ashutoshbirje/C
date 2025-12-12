//decelration and intialization in single line
#include <stdio.h>
int main()
{
 int array[4]={1,2,3,4}; //array[]={1,2,3,4};
  for(int i=0;i<4;i++){
    printf("The value of %d element in the array is %d\n",i,array[i]);
  }
    
return 0;
}