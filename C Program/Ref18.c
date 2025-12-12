#include <stdio.h>
int main()
{
 char a;
 printf("Do you know My name ?\n");
 printf("Type 'Y' for YES and 'N' for NO \n");
 a=getchar();
 if(a=='y'||a=='Y'){
    printf("My name is ASHU");
 }
 else{
    printf("You are not interseted");
 }

return 0;
}