#include <stdio.h>
#include <string.h>
int main()
{
    char a[100],b[100];
    scanf("%99s%99s",a,b);
    if(strcmp(a,b)==0)
        printf("Equal");
    else
        printf("Not Equal");
    return 0;
}
