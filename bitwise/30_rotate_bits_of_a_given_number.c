#include <stdio.h>
int main()
{
    int n;
    printf("enter number:");
    int r;
    
    scanf("%d",&n);
    printf("\nenter how many times rotate:");
    scanf("%d",&r);
    printf("%d",n<<r);

    return 0;
}