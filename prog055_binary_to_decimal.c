#include <stdio.h>
int main()
{
    int n,dec=0,p=1;
    scanf("%d",&n);
    while(n>0)
    {
        dec+=(n%10)*p;
        p*=2;
        n/=10;
    }
    printf("%d",dec);
    return 0;
}
