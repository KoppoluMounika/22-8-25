#include <stdio.h>

int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    unsigned int even=n&0xAAAAAAAA;
    unsigned int odd=n&0x55555555;
    
    even>>=1;
    odd<<=1;
    printf("%d",even|odd);

    return 0;
}