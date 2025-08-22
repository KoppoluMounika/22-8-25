/*operations on the Least and Most Significant Bits
    (LSB/MSB) of a given integer.
*/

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
    
    printf("Set the LSB to 1 :");
    print_binary(n|1);
    
    printf("\nclear the LSB to 0 :");
    print_binary(n & (~1));
    
    printf("\ntoggle the LSB  :");
    print_binary(n^1);
    
    unsigned int msb=1<<31;
    
    printf("\nset MSB to 1  :");
    print_binary(n|msb);
    
    printf("\nclear MSB to 0  :");
    print_binary(n&(~msb));
    
    printf("\ntoggle MSB   :");
    print_binary(n^msb);
    
    int s;
    printf("\nenter specific bit:");
    scanf("%d",&s);
    
    unsigned int specific_bit=1<<s;
    printf("\nset specific bit to 1  :");
    print_binary(n|specific_bit);
    
    printf("\nclear specific bit to 0  :");
    print_binary(n&(~specific_bit));
    
    printf("\ntoggle specific bit  :");
    print_binary(n^specific_bit);
    
    

    return 0;
}