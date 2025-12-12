#include <stdio.h>
int main()
{ char str[5];//="ashu";//{'a','s','h','u','\0'};//
 printf("Enter your name\n");
 gets(str);
 puts(str);
   printf("\n");

 printf("Enter your name\n");
 gets(str);
 printf("your name is %s\n",str); 
 printf("\n");

 printf("Enter your name\n");
 scanf("%[^\n]s",&str);
 printf("your name is %s\n",str); 
 printf("\n");

 printf("Enter your name\n");
 scanf("%s",&str);
 printf("your name is %s",str); 
 return 0;
}
