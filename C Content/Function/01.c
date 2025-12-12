#include <stdio.h>
void display();//fnx prototype
void display(){ //fnx defination
    printf("this is intermidiate display\n"); 
}
int main()
{int a;
 printf("this is starting display\n");
 display();//fnx call
 printf("this is finishing display\n");
return 0;
}