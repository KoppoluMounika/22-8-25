#include <stdio.h>
int countBits(unsigned int n) {
    int count = 0;
    while (n > 0) {
        count++;
        n >>= 1;
    }
    return count;
}
unsigned int reverseBits(unsigned int n) {
    unsigned int rev = 0;
    int bits = countBits(n);
    for (int i=0;i<bits;i++) {
        rev<<=1;           
        rev|=(n&1);    
        n>>=1;           
    }

    return rev;
}

int main() {
    unsigned int n;
    printf("Enter number: ");
    scanf("%u",&n);
    unsigned int reversed = reverseBits(n);
    printf("reversed bits: %u\n", reversed);

    return 0;
}
