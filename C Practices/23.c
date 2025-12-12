
#include <stdio.h>
void morn();
void after();//fnx prototpye
void night();
int main()
{
  morn();
  after();//fnx call
  night();
return 0;
}
//A function without return value called as void function
void morn(){
    printf("GOOD MORNING ashu\n");
}
void after(){                       //fnx defination
    printf("GOOD AFTRENOON ashu\n");
}
void night(){
    printf("GOOD NIGHT ashu\n");
}


// composit fnx is possible
// void morn(){
//     printf("GOOD MORNING ashu\n");
//     after();
//     night();
// }
