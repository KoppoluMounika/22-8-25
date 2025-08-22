#include <stdio.h>

int main() {
    int num;
    int i;
    int started = 0; 

    printf("Enter a decimal number: ");
    scanf("%d", &num);
    printf("Binary representation: ");
    if (num == 0) {
        printf("0");
    } else {
        for (i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (bit == 1)
                started = 1;
            if (started)
                printf("%d", bit);
        }
    }

    printf("\n");
    return 0;
}