#include <stdio.h>

int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int c=0;
    while((n&1)==0){
        n>>=1;
        c++;
    }
    printf("%d",c);
    return 0;
}
