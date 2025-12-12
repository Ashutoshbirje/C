#include <stdio.h>
int main()
{
FILE*ptr=NULL;
char string[54]="You are the best player of RCB";
// // ********* writing a file *********
ptr=fopen("Myfile.txt","w");
fprintf(ptr,"%s",string);

// //********* Reading a file *********
ptr=fopen("Myfile.txt","r");
fscanf(ptr,"%s",string);
printf("The contain of this file is %s \n",string);

ptr=fopen("letter.txt","r");
int num;
fscanf(ptr,"%d",&num);
printf("%d",num);
fclose(ptr);
return 0;
}