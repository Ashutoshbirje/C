#include <stdio.h>
int main()
{
 FILE*ptr=NULL;
char string[54]="You are the best player of RCB";

// // ********* writing a file *********
int num=880;
ptr=fopen("Myfle.txt","w");
fprintf(ptr,"%d\n",num);
fprintf(ptr,"%s",string);

fclose(ptr);
return 0;
}