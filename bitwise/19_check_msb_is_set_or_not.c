//msb is set or not
#include <stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    
    if(n&0x80){
        printf("the msb is set");
    }
    else{
        printf("the msb is unset");
    }

    return 0;
}