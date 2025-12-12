//error
#include<stdio.h>
#include<string.h>
int main()
{
 char s1[20];
 char s2[20];
 char s3;
 printf("Enter the string for s1\n");
 gets(s1);
 printf("Enter the string for s2\n");
 gets(s2);
//  puts(s1);
//  puts(s2);
s3=strcat(s1,s2);
strcpy(s2,s3);
printf("%s is frined of %s",s1[20],s2[20]);
    
return 0;
}

// #include <stdio.h>
// char passer(char str1[]){int i;
//     for(int i;i<14;i++){
//         if((i=16)||(i=0))
//        { printf(" ");}
//        else
//        { printf("%c",str1[i]);}
//     }
// }
// int main()
// {
//  char str1[]="<h1> This is a heading <h1>";
//  passer(str1);
    
// return 0;
// }