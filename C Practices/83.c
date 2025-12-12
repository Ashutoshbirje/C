#include <stdio.h>
int main()
{
    FILE *ptr = NULL;
    //*********** gets fnx ************
    // ptr = fopen("letter.txt", "r");
    // char S[5];
    // fgets(S, 5, ptr);
    // printf("The scanf string is %s\n", S);

    //*********** puts fnx ************
    ptr = fopen("letter.txt", "w");
    fputs("The fan of RCB",ptr);
    fclose(ptr);

    return 0;
}