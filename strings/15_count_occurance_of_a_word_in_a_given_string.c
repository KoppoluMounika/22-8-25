#include <stdio.h>
#include <string.h>

int main() {
    char str[100], word[20];
    int i = 0,c=0;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Enter the search word: ");
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = 0;

    while (str[i] != '\0') {
        char temp[100];  
        int k = 0;
        while (str[i] == ' ') {
            i++;
        }
        while (str[i] != ' ' && str[i] != '\0') {
            temp[k++] = str[i++];
        }
        temp[k] = '\0';
        if (strcmp(temp, word) == 0 ) {
            c=c+1;
        }
    }
    printf("Output: %d", c);
    return 0;
}
