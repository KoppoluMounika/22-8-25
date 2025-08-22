#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    int start = 0, end, i, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str,"\n")]=0;
    for (end = 0; str[end] != '\0'; end++);
    end--;  

    while (str[start] == ' ') {
        start++;
    }

    while ((str[end] == ' ' && end >= start)) {
        end--;
    }
    for (i = start, j = 0; i <= end; i++, j++) {
        str[j] = str[i];
    }
    str[j] = '\0'; 

    printf("Trimmed string: '%s'\n", str);
    return 0;
}
