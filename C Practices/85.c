//commmand and argument
#include <stdio.h>
int main(int argc, char const *argv[])
{
   printf("The value of arg c is %d\n",argc);
   for(int i=0;i<argc;i++){
    printf("The argument number %d has value %s \n",i,argv[i]);
   }
    return 0;
}