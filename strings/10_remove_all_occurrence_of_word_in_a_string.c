#include <stdio.h>
#include <string.h>

int main() {
    char str[100], word[20];
    char result[100] = "";
    int i = 0, j = 0;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Enter the word to remove: ");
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
        if (strcmp(temp, word) != 0 && k > 0) {
            if (strlen(result) > 0) {
                strcat(result, " ");
            }
            strcat(result, temp);
        }
    }
    printf("Output: %s\n", result);
    return 0;
}