#include <stdio.h>
#include <string.h>
int main()
{ char s1[]="ASHU";//To copy one string into another
char s2[]="Ashutosh";
strcpy(s1,s2);
printf("The string s1 is %s",s1);
return 0;
}

// #include <stdio.h>
// #include <string.h>
// int main()
// {
// char str1[23]="C programming";
// char str2[23];
// strcpy(str2,str1);
// puts(str2);
// return 0;
// }