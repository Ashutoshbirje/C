#include <stdio.h>
int main()
{
    int m = 10;
    int n, nl;
    n = ++m; //11-->11
    nl = m++;//10-->11
    n--;//11-->10
    --nl;//10-->10
    n -= nl;// subtrat nl from n
    printf("%d\n", n);//0
    return 0;
}