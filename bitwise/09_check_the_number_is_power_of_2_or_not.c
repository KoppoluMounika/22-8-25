#include <stdio.h>

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    if((n&(n-1))==0){
        printf("the number is power of 2");
    }
    else{
        printf("the number is not power of 2");
    }

    return 0;
}