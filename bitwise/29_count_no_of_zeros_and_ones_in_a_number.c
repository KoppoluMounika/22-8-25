#include <stdio.h>
int main() {
    int  num;
    printf("Enter number: ");
    scanf("%d", &num);

    int ones = 0;
    int zeros = 0;
    for (int i = 0; i < 8; i++) {
        if ((num >> i) & 1) {
            ones++;
        } else {
            zeros++;
        }
    }
    printf("Number of ones: %d\n", ones);
    printf("Number of zeros: %d\n", zeros);

    return 0;
}