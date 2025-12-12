#include <stdio.h>
#include <string.h>
int main()
{ char s1[]="123";//To join two string
char s2[]="456";
char *ptr;
ptr=s1;
if(*ptr==123)
{printf("%s\n",ptr);}
strcat(s1,s2);
printf("The string s1 is %s",s1);
return 0;
}

// #include <stdio.h>
// #include <string.h>
// int main()
// {
// char str1[23]="ashu";
// char str2[23]="tosh";
// strcat(str1,str2);
// printf("Source string:%s\n",str2);
// printf("target string:%s",str1);
// return 0;
// }