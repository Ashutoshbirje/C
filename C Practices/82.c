#include <stdio.h>
int main()
{
FILE *fr=NULL;
char c;
int count=0;
fr = fopen("Myfile.txt", "r");
while( c != EOF)
{
c = fgetc(fr); /* read from file*/
//printf("%c",c); /*  display on screen*/
count++;
}
printf("%d",count);
fclose(fr);
return 0;
}
