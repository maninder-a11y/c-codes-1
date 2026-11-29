#include <stdio.h>
int main()
{
    int n,a[32],i=0,j;
    scanf("%d",&n);
    if(n==0) printf("0");
    while(n>0)
    {
        a[i++]=n%8;
        n/=8;
    }
    for(j=i-1;j>=0;j--)
        printf("%d",a[j]);
    return 0;
}
