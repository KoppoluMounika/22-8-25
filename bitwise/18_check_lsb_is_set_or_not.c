#include <stdio.h>


int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    if(n&1){
        printf("the lsb is set");
    }
    else{
        printf("the lsb is unset");
    }

    return 0;
}