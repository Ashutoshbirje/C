#include <stdio.h>
#include <string.h>
int ispalindrome(int N);
int main()
{
    int N ;
    printf("Enter the number to check wether it is palindrome or not:\n");
    scanf("%d",&N);
    int a;
    a=ispalindrome(N);
    if (a==N)
        printf("Enter number is palindrome");
    else 
        printf("Enter number is not palindrome");
    return 0;
}
int ispalindrome(int N){
    int rev=0;
    while(N>0){
    rev=rev*10+N%10;
    N=N/10;
    }
    return rev;
}

