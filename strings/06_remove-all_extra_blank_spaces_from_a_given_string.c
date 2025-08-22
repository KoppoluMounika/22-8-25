#include <stdio.h>
#include <string.h>


int main() {
    char str[100];
    printf("enter your string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]=0;
    int i, j;
    int length = strlen(str);

    // Skip leading spaces
    i = 0;
    while (str[i] == ' ') {
        i++;
    }

    // Copy characters, reducing multiple spaces to one
    j = 0;
    int inWord = 0;
    while (i < length) {
        if (str[i] != ' ') {
            str[j] = str[i];
            j++;
            inWord = 1;
        } else {
            if (inWord == 1) {
                str[j] = ' ';
                j++;
                inWord = 0;
            }
        }
        i++;
    }

    //Remove trailing space if present
    if (j > 0 && str[j - 1] == ' ') {
        j--;
    }

    str[j] = '\0'; 
    printf("%s\n", str);

    return 0;
}