#include <stdio.h>
int main()
{ FILE *ptr=NULL;
//*********** getc fnx ************
//  ptr=fopen("letter.txt","r");
//  char c=fgetc(ptr);
//  printf("The char read by the compiler is %c\n",c);
//  c=fgetc(ptr);
//  printf("The char read by the compiler is %c\n",c);
//  c=fgetc(ptr);
//  printf("The char read by the compiler is %c\n",c);
//  c=fgetc(ptr);
//  printf("The char read by the compiler is %c\n",c);


// // //*********** putc fnx ************
 ptr=fopen("letter.txt","w");
 fputc('e',ptr);
 fclose(ptr);
return 0;
}
