#include <stdio.h>
int main()
{
    int n,b[32],i=0,j;
    scanf("%d",&n);
    if(n==0) printf("0");
    while(n>0)
    {
        b[i++]=n%2;
        n/=2;
    }
    for(j=i-1;j>=0;j--)
        printf("%d",b[j]);
    return 0;
}
