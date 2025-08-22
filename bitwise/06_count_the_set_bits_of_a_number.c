#include <stdio.h>

int main()
{
    unsigned int n;
    printf("enter a number:");
    scanf("%u",&n);
    int count=0;
    while(n!=0){
        count++;
        n=n&(n-1);
    }
    printf("%d",count);
    return 0;
}