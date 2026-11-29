#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%99s",s);
    printf("Length = %d",(int)strlen(s));
    return 0;
}
