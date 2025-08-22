#include <stdio.h>

int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int p=-1;
    while(n>0){
        n>>=1;
        p++;
    }
    printf("%d",p);

    return 0;
}