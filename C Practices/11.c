#include <stdio.h>
int main()
{
    char Y;
    printf("Enter your alphabet ");
    scanf("%c", &Y);
    switch (Y)
    {
    case 'a':
        printf("This is vowel");
        break;
    case 'e':
        printf("This is vowel");
        break;
    case 'i':
        printf("This is vowel");
        break;
    case 'o':
        printf(" This is vowel");
        break;
    case 'u':
        printf(" This is vowel");
        break;
    default:
        printf("this is consonant");
    }
    return 0;
}
