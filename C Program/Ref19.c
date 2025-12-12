#include <stdio.h>
#include <ctype.h>
void call(char X){
    if (isalpha(X))
    {
        printf("Alphabetic Character\n");
    }
    else if (isdigit(X))
    {
        printf("Digit Character\n");
    }
    else if (islower(X))
    {
        printf("Lower Character\n");
    }
    else if (isprint(X))
    {
        printf("printable Character\n");
    }
    else if (ispunct(X))
    {
        printf("Punctuation Character\n");
    }
    // else if (isspace(X))
    // {
    //     printf("Space Character\n");
    // }
    else if (isupper(X) > 0) 
    {
        printf("Upper Character\n");
    }
    // else if(isalnum > 0)
    // {
    //     printf("Alphanumeric Character\n");
    // }
}
int main()
{    char X;
    for (int i = 0; i < 9; i++)
    {
    printf("Press any key:\n");
    X = getchar();
    call(X);
    }
    return 0;
}