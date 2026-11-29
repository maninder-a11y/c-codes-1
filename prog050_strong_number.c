#include <stdio.h>
int main()
{
    int n,t,r,i,f,sum=0;
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        r=n%10;
        f=1;
        for(i=1;i<=r;i++)
            f*=i;
        sum+=f;
        n/=10;
    }
    if(sum==t)
        printf("Strong");
    else
        printf("Not Strong");
    return 0;
}
