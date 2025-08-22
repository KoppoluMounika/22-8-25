#include <stdio.h>

int main()
{
    int num;
    printf("enter a number:");
    scanf("%d",&num);
    int n;
    printf("enter bit position:");
    scanf("%d",&n);
    printf("%d",(num>>n)&1);
    

    return 0;
}