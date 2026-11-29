#include <stdio.h>
int main()
{
    int a[5],i,n,l=0,h=4,m;
    for(i=0;i<5;i++) scanf("%d",&a[i]);
    scanf("%d",&n);
    while(l<=h)
    {
        m=(l+h)/2;
        if(a[m]==n)
        {
            printf("Found at %d",m+1);
            return 0;
        }
        else if(a[m]<n) l=m+1;
        else h=m-1;
    }
    printf("Not Found");
    return 0;
}
