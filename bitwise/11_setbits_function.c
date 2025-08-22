#include <stdio.h>
unsigned setbits(unsigned x, int p, int n, unsigned y) {
    return (x & ~((~(~0) << n) << (p + 1 - n))) | ((y & ~(~0 << n)) << (p + 1 - n));
}

int main() {
    unsigned x = 0x37;  
    int p = 3;
    int n = 2;
    unsigned y = 0x8E; 
    unsigned result = setbits(x, p, n, y);

    printf("Original x: 0x%X\n", x);
    printf("Result: 0x%X\n", result);  
    return 0;
}