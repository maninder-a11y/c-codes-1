#include <stdio.h>
#include <string.h>
int main()
{
    char a[100],b[50];
    scanf("%49s%49s",a,b);
    strcat(a,b);
    printf("%s",a);
    return 0;
}
