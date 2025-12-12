
#include <stdio.h>
int main()
{
FILE *s,*t;
char c;
s = fopen("letter.txt", "r");
t = fopen("Myfile.txt", "w");

while(1){
 c = fgetc(s); 
 if(c == EOF)
 {
  break;
 }
 else
 {
  fputc(c,t); // fputc(c,t) will put the character stored in 'c' to the file opened as 't'.
 }
}
}