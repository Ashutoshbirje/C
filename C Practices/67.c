#include <stdio.h>
#include <string.h>
int main()
{
    char str1[] = "ashu";//{'a','s','h','u','\0'};
    char str2[] = "tosh";
    char s3[54] ;

    printf("the combine string is %s\n", strcat(str1, str2)); // puts(strcat(str1,str2));
    printf("the length string is %d\n", strlen(str1));//puts(strlen(str1));
    printf("the reverse string is %s\n", strrev(str1));// puts(strrev(str1));
    strcpy(s3,strcat(str1,str2));
    printf("the copy of two string is %s",s3);//puts(s3);
    //  strcmp(str1,str2); ---> gives ascii vale diffrence
    //  printf("the comparision of two string str1 and str2 is %d",strcmp(str1,str2));//puts(s3);

    return 0;
}