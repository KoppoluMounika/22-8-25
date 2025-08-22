#include <stdio.h>
#include <stdint.h>

unsigned int littleToBigEndian(unsigned int num) {
    return ((num >> 24) & 0x000000FF) |  
           ((num >> 8)  & 0x0000FF00) |   
           ((num << 8)  & 0x00FF0000) |   
           ((num << 24) & 0xFF000000); 
}

int main() {
    unsigned int num;
    printf("Enter a 32-bit integer: ");
    scanf("%x", &num);
    unsigned int converted = littleToBigEndian(num);
    printf("Little Endian: 0x%08X\n", num);
    printf("Big Endian   : 0x%08X\n", converted);

    return 0;
}
