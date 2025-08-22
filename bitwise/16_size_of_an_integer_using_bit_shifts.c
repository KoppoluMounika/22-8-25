#include <stdio.h>

int main()
{
    unsigned int n=~0; 
    int size=0;

    while(n!=0) {
        n>>=1; 
        size++;
    }
    printf("The size of an integer is :%d bits.\n", size);

    return 0;
}