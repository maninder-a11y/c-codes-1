#include <stdio.h>
int main()
{
    int n,i,fact=1;
    scanf("%d",&n);
    if(n<0)
        printf("Invalid");
    else
    {
        for(i=1;i<=n;i++)
            fact*=i;
        printf("Factorial = %d",fact);
    }
    return 0;
}
