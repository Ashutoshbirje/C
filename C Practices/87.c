
#include <stdio.h>
int sum(int a, int b)
{
    return a + b;
}
// void hellosum(int (*ptr)(int,int)){
//     printf("Hello user\n");
//     printf("The sum of 4 and 6 is %d\n",ptr(4,6));
// }
void abd(int (*ptr)(int,int)){
    printf("Good morning user\n");
    printf("The sum of 4 and 6 is %d\n",ptr(4,6));
}
int main()
{
    
    int (*fptr)(int, int);
    fptr = &sum;
    // void hellosum(ptr);
    return 0;
}

