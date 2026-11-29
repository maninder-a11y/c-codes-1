#include <stdio.h>
int main()
{
    int n,last,first;
    scanf("%d",&n);
    last=n%10;
    while(n>=10)
        n=n/10;
    first=n;
    printf("First=%d Last=%d",first,last);
    return 0;
}
