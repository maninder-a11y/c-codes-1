#include <stdio.h>
int main()
{
    int n,i,j,a,b;
    scanf("%d",&n);
    for(i=2;i<=n-2;i++)
    {
        a=1;
        b=1;
        for(j=2;j*j<=i;j++)
            if(i%j==0) a=0;
        for(j=2;j*j<=i+2;j++)
            if((i+2)%j==0) b=0;
        if(a && b)
            printf("%d %d\n",i,i+2);
    }
    return 0;
}
