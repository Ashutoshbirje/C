#include <stdio.h>
#include <string.h>
int main()
{ char s1[]="ASHU";
char s2[]="tosh";
int a;
a=strcmp(s1,s2);
printf("The value of comparision is %d",a);
return 0;
}

#include<stdio.h>
int main()
{
char str1[50];
char *pt;
int a=0;
int b=0; // count for vowel and consonant
printf("\n\n Pointer : Count the number of vowels and consonants :\n"); 
printf("----------------------------------------------------------\n");  
printf(" Input a string: ");
gets(str1);
 //assign address of str1 to pt
pt=str1;
while(*pt!='\0')
{if(*pt=='A' ||*pt=='E' ||*pt=='I' ||*pt=='O' ||*pt=='U' ||*pt=='a' ||*pt=='e' ||*pt=='i' ||*pt=='o' ||*pt=='u')
a++;
else
b++;
 pt++; //pointer is increasing for searching the next character
 }

printf(" Number of vowels : %d\n Number of consonants : %d\n",a,b-1); 
return 0;
}
