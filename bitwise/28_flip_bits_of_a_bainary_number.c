#include <stdio.h>

int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int r=n^0xff;
    printf("%d",r);

    return 0;
}