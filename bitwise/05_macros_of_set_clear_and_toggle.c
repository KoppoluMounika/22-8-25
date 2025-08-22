
#include <stdio.h>
#define set_bit(n,p)  ((n) | (1<<p))
#define clear_bit(n,p)  ((n) & ~(1<<p))
#define toggle_bit(n,p)  ((n) ^ (1<<p))
int main()
{
    int n,p;
    printf("enter number:");
    scanf("%d",&n);
    printf("enter bit position:");
    scanf("%d",&p);
    printf("%d\n",set_bit(n,p));
    printf("%d\n",clear_bit(n,p));
    printf("%d\n",toggle_bit(n,p));
    return 0;
}
