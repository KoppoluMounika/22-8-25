#include <stdio.h>

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    if((n&1)==0){
        printf("the number even number");
    }
    else{
        printf("the number odd number");
    }

    return 0;
}