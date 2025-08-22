/*Write a C program to count the number of bits set to 1 in an 
integer. Also compare different methods. Additionally, 
check if the 20th bit of a 32-bit integer is set.
 */

#include <stdio.h>

// Method 1: 
int countSetBits_shift(unsigned int n) {
    int count = 0;
    while (n) {
        if (n & 1) count++;
        n >>= 1;
    }
    return count;
}

// Method 2: 
int countSetBits(unsigned int n) {
    int count = 0;
    while (n) {
        n = n & (n - 1); 
        count++;
    }
    return count;
}
// Function to check if 20th bit is set
int is20thBitSet(unsigned int n) {
    return (n & (1 << 20)) != 0;
}

int main() {
    unsigned int num;
    printf("Enter a 32-bit integer: ");
    scanf("%u", &num);



    // Different methods comparison
    printf("\nNumber: %u\n", num);
    printf("Method 1: %d set bits\n", countSetBits_shift(num));
    printf("Method 2:%d set bits\n", countSetBits(num));
    ;

    // Check 20th bit
    if (is20thBitSet(num))
        printf("The 20th bit IS set.\n");
    else
        printf("The 20th bit is NOT set.\n");

    return 0;
}
