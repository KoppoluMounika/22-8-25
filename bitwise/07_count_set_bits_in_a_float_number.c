#include <stdio.h>

int countSetBits(unsigned int n) {
    int count = 0;
    while (n) {
        count++;
        n=n & (n-1);
    }
    return count;
}

int main() {
    float f;
    printf("Enter a float number: ");
    scanf("%f", &f);
    unsigned int *p = (unsigned int*)&f;
    int result = countSetBits(*p);
    printf("Number of set bits in %f is: %d\n", f, result);
    return 0;
}
