#include <stdio.h>
int main()
{
    char s[32];
    printf("Enter your name\n");
    scanf("%s", s); // scanf cannot be use for printing multi word string with space
    printf("Your name is %s", s);
    printf("\n");
    char S[32];
    printf("Enter your name\n");
    scanf("%[^\n]s", S); // scanf can be use for printing multi word string with space
    printf("Your name is %s", S);

    return 0;
}