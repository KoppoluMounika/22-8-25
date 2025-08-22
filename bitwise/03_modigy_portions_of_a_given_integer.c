/* modify specific portions of a given integer */
#include <stdio.h>
void print_binary(unsigned int num) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
}

int main()
{
    unsigned int n;
    printf("enter number:");
    scanf("%u",&n);
    
    printf("Set all bits in the Least Significant Byte (LSB) to 1 :");
    print_binary(n|0xff);
    
    printf("\nSet all bits in the Least Significant Nibble to 1 :");
    print_binary(n|0xf);
    
    unsigned int msb=0xff<<(32-8);
    
    printf("\nSet all bits in the Most Significant Byte (MSB) to 1 :");
    print_binary(n|msb);
    
    unsigned int msb1=0xf<<(32-8);
    printf("\nSet all bits in the Most Significant Nibble to 1  :");
    print_binary(n|msb1);
    
    int s;
    printf("\nenter how many bits:");
    scanf("%d",&s);
    
    if (s >= 0 && s <= 32) {
        unsigned int mask =((1 << s) - 1);
        printf("\nset %d LSBs: ", n);
        print_binary(s | mask);
    } else {
        printf("Invalid value for n\n");
    }
    if (s >= 0 && s <= 32) {
        unsigned int mask = ~((1 << s) - 1);
        printf("Clear %d LSBs: ", n);
        print_binary(s & mask);
    } else {
        printf("Invalid value for n\n");
    }
    
    if (s >= 0 && s <= 32) {
        unsigned int mask = ((1 << s) - 1);
        printf("\ntoggle %d LSBs: ", n);
        print_binary(s ^ mask);
    } else {
        printf("Invalid value for n\n");
    }
}