#include <stdio.h>
void printstr(char str[5]);
int main()
{
    char str[38];
    printf("Enter the string\n");
    gets(str);// space also print
    printf("Printing string by using gets and puts function \n");
    puts(str);

    printf("\n");

    // char str[5] = "ashu"; //{'a','s','h','u','\0'};
    printf("Enter the string\n");
    scanf("%s",&str);
    printf("Printing string by using printf && scanf function \n");
    printf("%s\n", str);

    printf("\n");

    printf("Enter the string\n");
    scanf("%s",str);
    printf("Printing string by using printstr function \n");
    printstr(str);
    return 0;
}
void printstr(char str[5])
{
    int i = 0;
    while (str[i] != '\0')
    {
        printf("%c", str[i]);
        i++;
    }
}