#include <stdio.h>
int main()
{
    int a[5],i,n,found=0;
    for(i=0;i<5;i++) scanf("%d",&a[i]);
    scanf("%d",&n);
    for(i=0;i<5;i++)
        if(a[i]==n) found=1;
    if(found) printf("Found");
    else printf("Not Found");
    return 0;
}
