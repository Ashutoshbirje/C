//Find the sum of square of n natural number
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number (n) :");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      arr[i]=i+1;
    }
    int ans=0;
    for (int i = 0; i < n; i++)
    {
      ans=ans+arr[i]*arr[i];
    }
    printf("The sum of square of %d natural number is %d ",n,ans);
return 0;
}