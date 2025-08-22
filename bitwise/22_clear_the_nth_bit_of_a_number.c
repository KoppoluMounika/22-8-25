#include <stdio.h>

int main()
{
    int num;
    printf("enter a number:");
    scanf("%d",&num);
    int n;
    printf("enter bit position:");
    scanf("%d",&n);
    printf("%d",~(1<<n)&num);
    

    return 0;
}